#include "Ubidots.h"
#include "UbidotsEsp32Mqtt.h"
#include <Arduino.h>

//Credenciais de rede (WI-FI).
const char* WIFI_SSID = "Familia Lima-2.4G";
const char* WIFI_PASS = "10032007";

//Configurações específicas do dispositivo que o grupo criou no Ubidots.
const char *UBIDOTS_TOKEN = "BBUS-EexT5ssIh7ERLarUqaqF6BCm0O675z";
const char *DEVICE_LABEL = "g1_t15_barbegazi";
const char *VARIABLE_LABEL1 = "acelerometro_x";
const char *VARIABLE_LABEL2 = "piezoeletrico";
const char *VARIABLE_LABEL3 = "acelerometro_y";
const char *VARIABLE_LABEL4 = "acelerometro_z";
const char *CLIENT_ID = "mari";

//Criando uma instância da classe Ubidots.
Ubidots ubidots(UBIDOTS_TOKEN, CLIENT_ID);

//Variáveis de controle para a publicação dos dados dos sensores no Ubidots.
unsigned long temporizadorParaPublicacao = 0;
const int FREQUENCIA_DE_PUBLICACAO = 3000;

//Função padrão do Ubidots para realizar a comunicação via MQTT.
void callback(char *topico, byte *dadosSensores, unsigned int tamanhoDados) {
    Serial.print("Mensagem [");
    Serial.print(topico);
    Serial.print("] ");
    for (int i = 0; i < tamanhoDados; i++) {
        Serial.print((char)dadosSensores[i]);
    }
    Serial.println();
}

//Função para inicializar o Ubidots.
void iniciarUbidots() {
    WiFi.begin(WIFI_SSID, WIFI_PASS);

    //Temporizador para verificar conexão WI-FI.
    unsigned long inicioTemporizadorMillis = millis();

    //Se o WI-FI não está conectado, espera dois segundos.
    if(WiFi.status() != WL_CONNECTED && millis() - inicioTemporizadorMillis < 1000){
        Serial.print(".");
        delay(200);
        Serial.println("Não conectado ao WI-FI. Mantendo arquivos no SD!");
    }

    ubidots.setCallback(callback);
    ubidots.setup();
    //ubidots.reconnect();
}

//Função para publicar os dados dos sensores no Ubidots.
void publicarUbidots(float ax, float piezo, float ay, float az) {
    if(WiFi.status() != WL_CONNECTED){
        return;
    }

    //Se o Ubidots não está conectado, ele é forçado a se reconectar.
    if (!ubidots.connected()){
        ubidots.reconnect();
    }

    //Se o intervalo de publicação de dados já passou, basicamente é iniciada uma nova publicação.
    if (millis() - temporizadorParaPublicacao > FREQUENCIA_DE_PUBLICACAO) {
        ubidots.add(VARIABLE_LABEL1, ax);
        ubidots.add(VARIABLE_LABEL2, piezo);
        ubidots.add(VARIABLE_LABEL3, ay);
        ubidots.add(VARIABLE_LABEL4, az);

        ubidots.publish(DEVICE_LABEL);
        temporizadorParaPublicacao = millis();
    }

}

//Função para manter a comunicação com o Ubidots via MQTT de forma contínua.
void ubidotsLoop() {
    if(WiFi.status() == WL_CONNECTED){
        ubidots.loop();
    }
}
