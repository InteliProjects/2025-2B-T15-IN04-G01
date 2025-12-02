#include "Ubidots.h"
#include "UbidotsEsp32Mqtt.h"
#include <Arduino.h>

//Credenciais de rede (WI-FI).
const char* WIFI_SSID = "Inteli.Iot";
const char* WIFI_PASS = "XXXXXXXXXXXXXXXXX";

//Configurações específicas do dispositivo que o grupo criou no Ubidots.
const char *UBIDOTS_TOKEN = "BBUS-53xx3e83G1HBu0ljGUMCVANSHoFfnC";
const char *DEVICE_LABEL = "esp32_t15_G1";
const char *VARIABLE_LABEL1 = "acelerometro";
const char *VARIABLE_LABEL2 = "piezoeletricoY";
const char *VARIABLE_LABEL3 = "piezoeletricoXdir";
const char *VARIABLE_LABEL4 = "piezoeletricoXesq";
const char *VARIABLE_LABEL5 = "piezoeletricoZ";
const char *VARIABLE_LABEL6 = "acelerometro_y";
const char *VARIABLE_LABEL7 = "acelerometro_z";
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
    ubidots.connectToWifi(WIFI_SSID, WIFI_PASS);
    ubidots.setCallback(callback);
    ubidots.setup();
    ubidots.reconnect();
}

//Função para publicar os dados dos sensores no Ubidots.
void publicarUbidots(float ax, int y, int dx, int ex, int z, float ay, float az) {
    //Se o Ubidots não está conectado, ele é forçado a se reconectar.
    if (!ubidots.connected()){
        ubidots.reconnect();
    }

    //Se o intervalo de publicação de dados já passou, basicamente é iniciada uma nova publicação.
    if (millis() - temporizadorParaPublicacao > FREQUENCIA_DE_PUBLICACAO) {
        ubidots.add(VARIABLE_LABEL1, ax);
        ubidots.add(VARIABLE_LABEL2, y);
        ubidots.add(VARIABLE_LABEL3, dx);
        ubidots.add(VARIABLE_LABEL4, ex);
        ubidots.add(VARIABLE_LABEL5, z);
        ubidots.add(VARIABLE_LABEL6, ay);
        ubidots.add(VARIABLE_LABEL7, az);

        ubidots.publish(DEVICE_LABEL);
        temporizadorParaPublicacao = millis();
    }

}

//Função para manter a comunicação com o Ubidots via MQTT de forma contínua.
void ubidotsLoop() {
    ubidots.loop();
}
