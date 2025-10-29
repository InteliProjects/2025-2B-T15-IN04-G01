#include <Wire.h> 
#include <Adafruit_MPU6050.h> 
#include <Adafruit_Sensor.h> 
#include <math.h>
#include <LiquidCrystal_I2C.h>

Adafruit_MPU6050 acelerometro;
#define SDA_PIN 12
#define SCL_PIN 14

LiquidCrystal_I2C lcd(0x27, 16, 2);

// classe controlar os leds LEDs 
class Leds{
  private:
    int _led;
  public:
    Leds(int luzled){
      _led = luzled;
      // configura os pinos
      pinMode(_led, OUTPUT);
    }
    // função que desabilita os leds
    void desabilitarLed(){
      digitalWrite(_led, LOW);
    }
    // função que define a intensidade do LED com base na medida 
    void ligaLed(){
      digitalWrite(_led, HIGH);
    }
};

Leds led(18);

// variáveis de controle do botão de pausa
bool tipo_escolhido = false;
int tipo_pista = 0;
bool sistema_pausado = false;
unsigned long ultimo_tempo = 0;
const unsigned long delay_debounce = 300; 

void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);
  
  // configura o botão de pausa
  pinMode(13, INPUT_PULLUP);
  pinMode(12, INPUT_PULLUP);

  // inicializa o acelerômetro 
  if (!acelerometro.begin(0x68, &Wire)) {
    Serial.println("MPU6050 não encontrado");
    while (true) { delay(10); }
  }
  Serial.println("MPU6050 encontrado"); 

  // Inicializa LCD
  lcd.init();       
  lcd.backlight();   

  // Loop de seleção do tipo de pista
  while (!tipo_escolhido) {
    // Atualiza display LCD
    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Escolha pista:");
    lcd.setCursor(0, 1);
    
    if (tipo_pista == 0) {
      lcd.print("0-Pista lisa");
      Serial.println("0 - Pista lisa");
    } else if (tipo_pista == 1) {
      lcd.print("1-Paralelepipedo");
      Serial.println("1 - Pista de paralelepípedos");
    }

    // Botão alterna tipo de pista
    if (digitalRead(13) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        tipo_pista = tipo_pista ^ 1; 
        ultimo_tempo = tempo_atual;
      }
    }

    // Botão  confirma seleção
    if (digitalRead(12) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Pista confirmada");
        Serial.println("Tipo de pista confirmado!");
        ultimo_tempo = tempo_atual;
        tipo_escolhido = true;
      }
    }
  }

  lcd.clear();
}

void loop() {
  //acelerometro
  sensors_event_t a, g, temp;
  acelerometro.getEvent(&a, &g, &temp);
  float ac = abs(a.acceleration.x);

  //potenciometro
  int valor_potenciometro = analogRead(34);
  float medida_vibracao = (valor_potenciometro / 4095.0) * 10.0;

  //config LCD
  lcd.setCursor(0, 0);
  lcd.print("Acel: ");
  lcd.print(ac, 2);
  lcd.print(" m/s2");

  lcd.setCursor(0, 1);
  lcd.print("Vibr: ");
  lcd.print(medida_vibracao, 2);
}

