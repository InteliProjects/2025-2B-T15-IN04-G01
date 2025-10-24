#include <Wire.h> 
#include <Adafruit_MPU6050.h> 
#include <Adafruit_Sensor.h> 
#include <math.h>

Adafruit_MPU6050 acelerometro;

// classe controlar os leds LEDs 
class Leds{
  private:
    int _led_vermelho;
    int _led_amarelo;
    int _led_verde;
    float _ponto_medio;
    float _ponto_forte;
    float _medicao;
  public:
    Leds(int ledVerm, int ledAmar, int ledVerd, float pontoM, float pontoF, float medida){
      _led_vermelho = ledVerm;
      _led_amarelo = ledAmar;
      _led_verde = ledVerd;
      _ponto_medio = pontoM;
      _ponto_forte = pontoF;
      _medicao = medida;
      // configura os pinos
      pinMode(_led_vermelho, OUTPUT);
      pinMode(_led_amarelo, OUTPUT);
      pinMode(_led_verde, OUTPUT);
      digitalWrite(_led_vermelho, LOW);
      digitalWrite(_led_amarelo,  LOW);
      digitalWrite(_led_verde,    LOW);
    }
    // função que desabilita os leds
    void desabilitarLeds(){
      digitalWrite(_led_vermelho, LOW);
      digitalWrite(_led_amarelo, LOW);
      digitalWrite(_led_verde, LOW);
    }
    // função que define a intensidade do LED com base na medida 
    void indicarIntensidade(float medida){
      bool fraco = (medida < _ponto_medio);
      bool medio = (medida < _ponto_forte && medida >= _ponto_medio);
      bool forte = (medida >= _ponto_forte);

      // acende os leds conforme a intensidade
      if (medida == 0){
        digitalWrite(_led_verde, LOW);
        digitalWrite(_led_amarelo, LOW);
        digitalWrite(_led_vermelho, LOW);
      } else if (fraco == true){
        digitalWrite(_led_verde, HIGH);
        digitalWrite(_led_amarelo, LOW);
        digitalWrite(_led_vermelho, LOW);
      } else if (medio == true){
        digitalWrite(_led_verde, HIGH);
        digitalWrite(_led_amarelo, HIGH);
        digitalWrite(_led_vermelho, LOW);
      } else if (forte == true){
        digitalWrite(_led_verde, HIGH);
        digitalWrite(_led_amarelo, HIGH);
        digitalWrite(_led_vermelho, HIGH);
      }
    }
};

// cria os objetos de LED para vibração e aceleração
Leds led_vibracao(27, 26, 25, 7, 12, 0);
Leds led_aceleracao(18, 17, 16, 7, 12, 0);

// variáveis de controle do botão de pausa
bool sistema_pausado = false;
unsigned long ultimo_tempo = 0;
const unsigned long delay_debounce = 300; 
bool botao_antigo = HIGH; 

void setup() {
  // inicializa comunicação serial e I2C
  Serial.begin(115200);
  Wire.begin(21, 22);
  
  // configura o botão de pausa
  pinMode(13, INPUT_PULLUP);

  // lê o estado inicial do botão
  botao_antigo = digitalRead(13);

  // inicializa o acelerômetro 
  if (!acelerometro.begin(0x68, &Wire)) {
    Serial.println("MPU6050 não encontrado");
    while (true) { delay(10); }
  }
  Serial.println("MPU6050 encontrado"); 
}


void loop() {
  // lê o estado atual do botão de pausa
    bool botao_ativo = digitalRead(13);

    // verifica mudança de estado do botão com debounce
    if (botao_ativo == LOW && botao_antigo == HIGH && (millis() - ultimo_tempo > delay_debounce)) {
        sistema_pausado = !sistema_pausado;
        ultimo_tempo = millis();

        // define o que acontece quando o sistema é pausado
        if (sistema_pausado) {
            Serial.println("Sistema pausado");
            led_aceleracao.desabilitarLeds();
            led_vibracao.desabilitarLeds();
        } else {
            Serial.println("Sistema funcionando novamente");
        }
    }

    botao_antigo = botao_ativo;
    
    if (!sistema_pausado) {
        //acelerometro
        sensors_event_t a, g, temp;
        acelerometro.getEvent(&a, &g, &temp);
        float ac = abs(a.acceleration.x);
        led_aceleracao.indicarIntensidade(ac);

        //potenciometro
        int valor_potenciometro = analogRead(34);
        float medida_vibracao = (valor_potenciometro / 4095.0) * 12.0;
        led_vibracao.indicarIntensidade(medida_vibracao);
    }
}
