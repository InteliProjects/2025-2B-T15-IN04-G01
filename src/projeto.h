#include <Wire.h>
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>
#include <math.h>
#include <LiquidCrystal_I2C.h>

Adafruit_MPU6050 acelerometro;
LiquidCrystal_I2C lcd(0x27, 20, 4); 

bool tipo_escolhido =  false;
int tipo_pista = 0;
bool sistema_pausado = false;
unsigned long ultimo_tempo = 0;
const unsigned long delay_debounce = 300; 
unsigned long tempo_atual = millis();
unsigned long tempo_atual_recarga = millis();
unsigned long ultimo_tempo_recarga = 0;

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
//define o objeto led
Leds led(18);

void setup() {
  // inicializa a comunicação serial e o I2C
  Serial.begin(115200);
  Wire.begin(21, 22);

  // inicializa o acelerômetro
  if (!acelerometro.begin()) {
    Serial.println("Erro ao inicializar o acelerômetro, meu caro dev!");
    while (1);
  }
  
  // configura os botões 
  pinMode(botaoSelecionaPista, INPUT_PULLUP);
  pinMode(botaoConfirmaPista, INPUT_PULLUP);
  pinMode(botaoFinalizaTeste, INPUT_PULLUP);

  // inicializa o LCD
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
  // Liga o LED para indicar que o sistema está ativo
  led.ligaLed();

  // aguarda a escolha do tipo de pista
  while (tipo_escolhido == false) {
    // mostra a opção de pista no LCD
    lcd.setCursor(0, 0);
    lcd.print("Escolha pista:");
    lcd.setCursor(0, 1);
    
    if (tipo_pista == 0) {
      lcd.print("Pista lisa    ");
      Serial.println("Pista lisa");
    } else if (tipo_pista == 1) {
      lcd.print("Paralelepipedo");
      Serial.println("Pista de paralelepípedos");
    }

    // Verifica se o botão de seleção foi pressionado
    if (digitalRead(13) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        tipo_pista = tipo_pista ^ 1; 
        ultimo_tempo = tempo_atual;
      }
    }

    // Verifica se o botão de confirmação foi pressionado
    if (digitalRead(14) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Pista confirmada");
        ultimo_tempo = tempo_atual;
        tipo_escolhido = true;
      }
    }
  }
  unsigned long tempo_atual_recarga = millis();
  // lê os dados do acelerômetro e do piezoelétrico
  if (tipo_escolhido == true && tempo_atual_recarga - ultimo_tempo_recarga > 500){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    float ac = fabs(a.acceleration.x);  

    int valor_piezo = analogRead(34);
    float medida_piezo = (valor_piezo / 4095.0) * 100.0;

    // exibe os valores no LCD
    lcd.setCursor(0, 0);
    lcd.print("Acel: ");
    lcd.print(ac, 2);
    lcd.print(" m/s^2   ");

    lcd.setCursor(0, 1);
    lcd.print("Vibr: ");
    lcd.print(medida_piezo, 2);
    lcd.print("/100    ");
    ultimo_tempo_recarga = tempo_atual_recarga;
  }
}
