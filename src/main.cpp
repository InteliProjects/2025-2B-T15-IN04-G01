//Incluindo os headers que foram criados para cada parte do projeto.
#include <Arduino.h>
#include "Sensores/Acelerometro/Acelerometro.h"
#include "Sensores/Piezoeletrico/Piezoeletrico.h"
#include "Lcd/Lcd.h"
#include "Led/Led.h"
#include "Ubidots/Ubidots.h"
#include "CartaoSD/CartaoSD.h"
#include <WiFi.h>

//Variável de controle para verificar se havia teste em execução anterior.
bool testeEmExecucaoAnterior = false;

//Controle do modo de envio pós-teste.
bool modoEnvioAtivo = false; 
unsigned long ultimaVerificacao = 0;

//Configurações iniciais.
void setup() {
    Serial.begin(115200);
    iniciarLed();
    iniciarLCD();
    acelerometroUsadoNoMainCpp.iniciarAcelerometro();
    iniciarPiezo();
    iniciarUbidots();
    initSD();
}

void loop() {
    //Mantém conexão MQTT ativa.
    ubidotsLoop();

    //Modo de envio ativo após o teste terminar.
    if (modoEnvioAtivo) {
        if (millis() - ultimaVerificacao >= 2000) {
            ultimaVerificacao = millis();

            Serial.println("Verificando arquivos no SD...");

            if (!existeArquivoParaEnviar()) {
                Serial.println("Não há arquivos para enviar.");
                modoEnvioAtivo = false;
                return;
            }

            //Verificando se há internet.
            if (WiFi.status() != WL_CONNECTED) {
                Serial.println("Sem internet. Mantendo arquivos no SD.");
                return;
            }

            //Enviar dados do arquivo mais recente.
            String nome = pegarCsvMaisRecente();
            if (nome != "") {
                Serial.println("Enviando arquivo mais recente para Ubidots: " + nome);
                enviarArquivoParaUbidots(nome);
                marcarArquivoComoEnviado(nome);
            } else {
                Serial.println("Nenhum arquivo CSV encontrado.");
            }
        }
        return;
    }


    //*FLUXO NORMAL DO TESTE*

    //Gerenciamento dos botões.
    gerenciarBotaoTeste();

    //Detectando se o teste foi iniciado.
    if (testeAtivo() && !testeEmExecucaoAnterior) {
        Serial.println("Novo teste detectado. Criando CSV...");
        iniciarArquivoCsv(); 
    }

    //Detectando fim do teste.
    if (!testeAtivo() && testeEmExecucaoAnterior) {
        Serial.println("Teste finalizado!");
        modoEnvioAtivo = true;
        ultimaVerificacao = millis();
        return;
    }

    //Atualizando o estado anterior.
    testeEmExecucaoAnterior = testeAtivo();

    // Se o teste não está ativo, o loop é encerrado.
    if (!testeAtivo()) {
        return;
    }

    //Durante o teste.
    ligarLed();
    selecionarPista();
    if (!pistaEscolhida()){
        return;
    }

    //Lendo os sensores.
    float ax = acelerometroUsadoNoMainCpp.lerAceleracaoNoEixoX();
    int y = lerPiezoY();
    int dx = lerPiezoXdir();
    int ex = lerPiezoXesq();
    int z = lerPiezoZ();

    //Atualizando LCD.
    atualizarLCD(ax, y);

    //Gravando no SD.
    gravarLinhaNoCsv(ax, y, dx, ex, z);

    //Se há conexão WI-FI, vai tudo pro Ubidots diretamente (os dados ainda ficam salvos no SD).
    if(WiFi.status() == WL_CONNECTED){
        publicarUbidots(ax, y, dx, ex, z);
    }
}
