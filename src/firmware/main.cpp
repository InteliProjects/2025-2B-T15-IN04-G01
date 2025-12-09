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

//Variável de controle para verificar se o .csv foi criado.
bool csvCriado = false;

//Configurações iniciais.
void setup() {
    Serial.begin(115200);
    ledInicioTeste.iniciarLed();
    ledWifi.iniciarLed();
    iniciarLCD();
    acelerometroUsadoNoMainCpp.iniciarAcelerometro();
    iniciarPiezo();
    initSD();
    iniciarUbidots();
}

void loop() {
    //Se há conexão WI-FI, vai tudo pro Ubidots diretamente (os dados ainda ficam salvos no SD).
    if(WiFi.status() == WL_CONNECTED){
        ledWifi.ligarLed();
    }

    //Modo de envio ativo após o teste terminar.
    if (modoEnvioAtivo) {
        if (millis() - ultimaVerificacao >= 2000) {
            ultimaVerificacao = millis();

            //Printando no monitor serial se há algum arquivo .csv para enviar ao Ubidots.
            Serial.println("Verificando arquivos no SD...");

            //Se não há arquivos para enviar, aparece uma mensagem indicando isso.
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

            //Se existe arquivo para enviar, envia os arquivos primeiro e depois coloca o mais recente.
            if(existeArquivoParaEnviar()){
                //Enviar dados do arquivo mais recente.
                String nome = pegarCsvMaisAntigo();
                if (nome != "") {
                    Serial.println("Enviando arquivos mais antigos para Ubidots: " + nome);
                    enviarArquivoParaUbidots(nome);
                    marcarArquivoComoEnviado(nome);
                } else {
                    Serial.println("Nenhum arquivo CSV encontrado.");
                }
            }
        }
        return;
    }

    //FLUXO NORMAL DO TESTE DO PROTÓTIPO BARBEGAZI.
    //Gerenciamento dos botões.
    gerenciarBotaoTeste();

    //Atualizando o estado anterior imediatamente.
    bool testeAgora = testeAtivo();

    //Detectando se o teste foi iniciado.
    if (testeAgora && !testeEmExecucaoAnterior) {
        Serial.println("Novo teste detectado. Criando CSV...");
        csvCriado = false;
    }

    //Detectando fim do teste.
    if (!testeAgora && testeEmExecucaoAnterior) {
        Serial.println("Teste finalizado!");
        modoEnvioAtivo = true;
        ultimaVerificacao = millis();
        testeEmExecucaoAnterior = testeAgora;
        return;
    }

    //Atualizando o estado anterior.
    testeEmExecucaoAnterior = testeAgora;

    // Se o teste não está ativo, o loop é encerrado.
    if (!testeAgora) {
        return;
    }

    //Durante o teste.
    ledInicioTeste.ligarLed();
    selecionarPista();
    if (!pistaEscolhida()){
        return;
    }

    //Se a pista foi escolhida, mas não há .csv criado, é criado um .csv
    if (pistaEscolhida() && !csvCriado) {
        Serial.println("Pista confirmada. Criando CSV...");
        iniciarArquivoCsv();
        csvCriado = true;
    }

    //Lendo os sensores.
    float ax = acelerometroUsadoNoMainCpp.lerAceleracaoNoEixoX();
    float ay = acelerometroUsadoNoMainCpp.lerAceleracaoNoEixoY();
    float az = acelerometroUsadoNoMainCpp.lerAceleracaoNoEixoZ();
    float piezo = lerPiezo();

    //Atualizando LCD.
    atualizarLCD(ax, ay, az, piezo);

    //Variáveis para controlar o tempo em que os dados dos sensores foram registrados (conforme mencionado pelo parceiro na sprint review 4).
    unsigned long tempoDecorrido = millis() - tempoInicialTeste;
    float tempoSegundos = tempoDecorrido/1000.0;

    //Gravando no SD.
    //ALTERAÇÃO NA SPRINT 5: ADICIONAR COLUNA DE TEMPO DE REGISTRO DOS DADOS.
    gravarLinhaNoCsv(ax, piezo, ay, az, tempoSegundos);

    //Se há conexão WI-FI, vai tudo pro Ubidots diretamente (os dados ainda ficam salvos no SD).
    if(WiFi.status() == WL_CONNECTED){
        ledWifi.ligarLed();
        publicarUbidots(ax, piezo, ay, az);
        
        //Mantém conexão MQTT ativa.
        ubidotsLoop();
    }
}

