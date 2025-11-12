#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <math.h>
#include <LiquidCrystal_I2C.h>
Adafruit_MPU6050 acelerometro;
LiquidCrystal_I2C lcd(0x27, 20, 4); 

bool tipo_escolhido =  false;
int tipo_pista = 0;
bool testeSendoFeito = false;

//Variáveis para controle de tempo.
unsigned long ultimo_tempo_botao = 0;
unsigned long ultimo_tempo_recarga = 0;
const unsigned long delay_debounce = 300; 

//Pinos dos botões.
const uint8_t botaoSelecionaPista = 13;
const uint8_t botaoConfirmaPista = 14;
const uint8_t botaoFinalizaTeste = 27;
const uint8_t pinoPiezo = 34;

//Estado dos botões (início e finalização do teste).
int estadoAtualBotaoFinalizaTeste = LOW;
int estadoAnteriorBotaoFinalizaTeste = LOW;

class Leds{
  private:
    int _led;
  public:
    Leds(int pino) {
      _led = pino;
      // configura os pinos
      pinMode(_led, OUTPUT);
    }
    // função que desabilita os leds
    void desabilitarLed(){
      digitalWrite(_led, LOW);
    }
    void ligaLed(){
      digitalWrite(_led, HIGH);
    }
};

Leds led(18); 


void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22); 
  //Inicializando o acelerômetro.
  if (!acelerometro.begin()) {
    Serial.println("Erro ao inicializar o acelerômetro, meu caro dev!");
    while (1);
  }

  //Configurando os botões de selecionar e confirmar pista e de finalizar teste.
  pinMode(botaoSelecionaPista, INPUT_PULLUP);
  pinMode(botaoConfirmaPista, INPUT_PULLUP);
  pinMode(botaoFinalizaTeste, INPUT_PULLUP);

  //Inicializando o LCD.
  lcd.init();       
  lcd.backlight();   
  lcd.clear();
  lcd.setCursor(0, 0);
  lcd.print("Clique no botao");
  lcd.setCursor(0, 1);
  lcd.print("para iniciar");
  Serial.println("Sistema pronto.");
}


void loop() {
  //Leitura do botão de finalização do teste.
  estadoAtualBotaoFinalizaTeste = digitalRead(botaoFinalizaTeste);

  //Verificando se o botão de teste está ativado.
  if (estadoAtualBotaoFinalizaTeste != estadoAnteriorBotaoFinalizaTeste) {
    if (estadoAtualBotaoFinalizaTeste == LOW) {
      unsigned long agora = millis();
      if (agora - ultimo_tempo_botao > delay_debounce) {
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
  }
  estadoAnteriorBotaoFinalizaTeste = estadoAtualBotaoFinalizaTeste;

  //Se o teste estiver ativo.
  if (testeSendoFeito) {
    led.ligaLed();

    //Escolha do tipo de pista.
    if (!tipo_escolhido) {
      lcd.setCursor(0, 0);
      lcd.print("Escolha pista:   ");
      lcd.setCursor(0, 1);
      if (tipo_pista == 0) {
        lcd.print("Pista lisa       ");
      } else {
        lcd.print("Paralelepipedo   ");
      }

      //Alterna tipo de pista.
      if (digitalRead(botaoSelecionaPista) == LOW) {
        unsigned long agora = millis();
        if (agora - ultimo_tempo_botao > delay_debounce) {
          tipo_pista = tipo_pista ^ 1;
          ultimo_tempo_botao = agora;
          Serial.print("Tipo de pista: ");
          Serial.println(tipo_pista == 0 ? "Lisa" : "Paralelepipedo");
        }
      }

      //Confirmar pista.
      if (digitalRead(botaoConfirmaPista) == LOW) {
        unsigned long agora = millis();
        if (agora - ultimo_tempo_botao > delay_debounce) {
          tipo_escolhido = true;
          lcd.clear();
          lcd.print("Pista confirmada");
          ultimo_tempo_botao = agora;
          delay(200);
          lcd.clear();
        }
      }
    }

    //Leitura dos sensores.
    unsigned long agora = millis();
    if (tipo_escolhido && (agora - ultimo_tempo_recarga > 500)) {
      sensors_event_t a, g, temp;
      acelerometro.getEvent(&a, &g, &temp);

      //Aceleração nos três eixos.
      float ax = fabs(a.acceleration.x);
      float ay = fabs(a.acceleration.y);
      float az = fabs(a.acceleration.z);

      int valor_piezo = analogRead(pinoPiezo);
      float medida_piezo = (valor_piezo / 4095.0) * 100.0;

      //Exibe no LCD as informações do piezo e do acelerômetro.
      lcd.setCursor(0, 0);
      lcd.print("Acel: ");
      lcd.print(ax, 2);
      lcd.print(" m/s^2   ");

      lcd.setCursor(0, 1);
      lcd.print("Vibr: ");
      lcd.print(medida_piezo, 2);
      lcd.print("/100    ");

      //Mostrando os dados no monitor serial.
      Serial.print("Acel: ");
      Serial.print(ax, 2);
      Serial.print(" | Vibr: ");
      Serial.println(medida_piezo, 2);

      ultimo_tempo_recarga = agora;
    }
  }
}
