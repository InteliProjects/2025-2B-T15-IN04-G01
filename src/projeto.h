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
void setup() {
  Serial.begin(115200);
  Wire.begin(21, 22);

  acelerometro.begin();
  
  pinMode(13, INPUT_PULLUP);
  pinMode(14, INPUT_PULLUP);

  lcd.init();       
  lcd.backlight();   
  lcd.clear();
}

void loop() {
  led.ligaLed();
  while (tipo_escolhido == false) {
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

    if (digitalRead(13) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        tipo_pista = tipo_pista ^ 1; 
        ultimo_tempo = tempo_atual;
      }
    }

    if (digitalRead(14) == LOW) {
      unsigned long tempo_atual = millis();
      if (tempo_atual - ultimo_tempo > delay_debounce) {
        lcd.clear();
        lcd.setCursor(0, 0);
        lcd.print("Pista confirmada");
        Serial.println("Tipo de pista confirmado");
        ultimo_tempo = tempo_atual;
        tipo_escolhido = true;
      }
    }
  }

  if (tipo_escolhido == true){
    Serial.println("teste");

    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    float ac = fabs(a.acceleration.x);  

    int valor_potenciometro = analogRead(34);
    float medida_vibracao = (valor_potenciometro/4096.0)*100.0;

    lcd.setCursor(0, 0);
    lcd.print("Acel: ");
    lcd.print(ac, 2);
    lcd.print(" m/  s^2");

    lcd.setCursor(0, 1);
    lcd.print("Vibr: ");
    lcd.print(medida_vibracao, 2);
    delay(500);
  }
}
