#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <math.h>
#include <LiquidCrystal_I2C.h>
#include "UbidotsEsp32Mqtt.h"

Adafruit_MPU6050 acelerometro;
LiquidCrystal_I2C lcd(0x27, 20, 4);

bool tipo_escolhido = false;
int tipo_pista = 0;
bool testeSendoFeito = false;

const char *WIFI_SSID = "Inteli.Iot";
const char *WIFI_PASS = "%(Yk(sxGMtvFEs.3";

const char *UBIDOTS_TOKEN = "BBUS-53xx3e83G1HBu0ljGUMCVANSHoFfnC";
const char *DEVICE_LABEL = "esp32_t15_G1";
const char *VARIABLE_LABEL1 = "acelerometro";
const char *VARIABLE_LABEL2 = "piezoeletricoY";
const char *VARIABLE_LABEL3 = "piezoeletricoXdir";
const char *VARIABLE_LABEL4 = "piezoeletricoXesq";
const char *VARIABLE_LABEL5 = "piezoeletricoZ";
const char *CLIENT_ID = "mari";

Ubidots ubidots(UBIDOTS_TOKEN, CLIENT_ID);

const int PUBLISH_FREQUENCY = 3000;
unsigned long timer;

uint8_t pinPiezoeletricoY = 34;
uint8_t pinPiezoeletricoXdir = 33;
uint8_t pinPiezoeletricoXesq = 35;
uint8_t pinPiezoeletricoZ = 36;

const uint8_t botaoSelecionaPista = 13;
const uint8_t botaoConfirmaPista = 14;
const uint8_t botaoFinalizaTeste = 27;
const uint8_t pinoPiezo = 34;

int estadoAtualBotaoFinalizaTeste = LOW;
int estadoAnteriorBotaoFinalizaTeste = LOW;

unsigned long ultimo_tempo = 0;
unsigned long ultimo_tempo_botao = 0;       // <-- ADICIONADO
const unsigned long delay_debounce = 300;
unsigned long tempo_atual_recarga = millis();
unsigned long ultimo_tempo_recarga = 0;

//====================================================
// CALLBACK UBIDOTS
//====================================================
void callback(char *topic, byte *payload, unsigned int length)
{
  Serial.print("Message arrived [");
  Serial.print(topic);
  Serial.print("] ");
  for (int i = 0; i < length; i++) {
    Serial.print((char)payload[i]);
  }
  Serial.println();
}

//====================================================
// CLASSE LED
//====================================================
class Leds {
  private:
    int _led;
  public:
    Leds(int luzled) {
      _led = luzled;
      pinMode(_led, OUTPUT);
    }
    void desabilitarLed() {
      digitalWrite(_led, LOW);
    }
    void ligaLed() {
      digitalWrite(_led, HIGH);
    }
};

Leds led(18);

void setup() {
  Serial.begin(115200);

  Wire.begin(21, 22);
  acelerometro.begin();

  pinMode(botaoSelecionaPista, INPUT_PULLUP);
  pinMode(botaoConfirmaPista, INPUT_PULLUP);
  pinMode(botaoFinalizaTeste, INPUT_PULLUP);

  lcd.init();
  lcd.backlight();
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Clique no botao");
  lcd.setCursor(0, 1);
  lcd.print("para iniciar");

  ubidots.setDebug(true);
  ubidots.connectToWifi(WIFI_SSID, WIFI_PASS);
  ubidots.setCallback(callback);
  ubidots.setup();
  ubidots.reconnect();

  pinMode(pinPiezoeletricoY, INPUT);
  pinMode(pinPiezoeletricoXdir, INPUT);
  pinMode(pinPiezoeletricoXesq, INPUT);
  pinMode(pinPiezoeletricoZ, INPUT);

  timer = millis();
}

void loop() {

  // --- BOTÃO FINALIZA TESTE ---
  estadoAtualBotaoFinalizaTeste = digitalRead(botaoFinalizaTeste);

  if (estadoAtualBotaoFinalizaTeste != estadoAnteriorBotaoFinalizaTeste) {
    unsigned long agora = millis();

    if (estadoAtualBotaoFinalizaTeste == LOW && (agora - ultimo_tempo_botao > delay_debounce)) {

      testeSendoFeito = !testeSendoFeito;
      lcd.clear();

      if (testeSendoFeito) {
        lcd.print("Teste iniciado!");
        Serial.println("Teste iniciado!");
      } else {
        lcd.print("Teste finalizado!");
        Serial.println("Teste finalizado!");
        tipo_escolhido = false;
        led.desabilitarLed();
      }
      ultimo_tempo_botao = agora;
    }
  }
  estadoAnteriorBotaoFinalizaTeste = estadoAtualBotaoFinalizaTeste;


  if (testeSendoFeito) {
    led.ligaLed();

    // -------- ESCOLHA DA PISTA --------
    if (!tipo_escolhido) {

      lcd.setCursor(0, 0);
      lcd.print("Escolha pista:  ");

      lcd.setCursor(0, 1);
      if (tipo_pista == 0) lcd.print("Pista lisa      ");
      else lcd.print("Paralelepipedo  ");

      unsigned long agora = millis();

      // Alterna pista
      if (digitalRead(botaoSelecionaPista) == LOW && (agora - ultimo_tempo_botao > delay_debounce)) {
        tipo_pista ^= 1;
        ultimo_tempo_botao = agora;
      }

      // Confirma pista
      if (digitalRead(botaoConfirmaPista) == LOW && (agora - ultimo_tempo_botao > delay_debounce)) {
        tipo_escolhido = true;
        lcd.clear();
        lcd.print("Pista confirmada");
        ultimo_tempo_botao = agora;
      }
    }

    // -------- PUBLICAÇÃO UBIDOTS --------
    if (!ubidots.connected()) ubidots.reconnect();

    if (millis() - timer > PUBLISH_FREQUENCY) {

      sensors_event_t a, g, temp;
      acelerometro.getEvent(&a, &g, &temp);

      float value1 = fabs(a.acceleration.x);
      float value2 = analogRead(pinPiezoeletricoY);
      float value3 = analogRead(pinPiezoeletricoXdir);
      float value4 = analogRead(pinPiezoeletricoXesq);
      float value5 = analogRead(pinPiezoeletricoZ);

      ubidots.add(VARIABLE_LABEL1, value1);
      ubidots.add(VARIABLE_LABEL2, value2);
      ubidots.add(VARIABLE_LABEL3, value3);
      ubidots.add(VARIABLE_LABEL4, value4);
      ubidots.add(VARIABLE_LABEL5, value5);
      ubidots.publish(DEVICE_LABEL);

      timer = millis();
    }

    ubidots.loop();

    // -------- ATUALIZA LCD --------
    unsigned long agora = millis();
    if (tipo_escolhido && (agora - ultimo_tempo_recarga > 500)) {

      sensors_event_t a, g, temp;
      acelerometro.getEvent(&a, &g, &temp);

      float ax = fabs(a.acceleration.x);
      int valor_piezo = analogRead(pinoPiezo);
      float medida_piezo = (valor_piezo / 4095.0) * 100.0;

      lcd.setCursor(0, 0);
      lcd.print("Ac(x): ");
      lcd.print(ax, 2);
      lcd.print("       ");

      lcd.setCursor(0, 1);
      lcd.print("Vibr: ");
      lcd.print(medida_piezo, 2);
      lcd.print("     ");

      ultimo_tempo_recarga = agora;
    }
  }
}
