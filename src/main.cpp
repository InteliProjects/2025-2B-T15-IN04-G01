//Incluindo os headers que foram criados para cada parte do projeto.
#include <Arduino.h>
#include "Sensores/Acelerometro/Acelerometro.h"
#include "Sensores/Piezoeletrico/Piezoeletrico.h"
#include "Lcd/Lcd.h"
#include "Led/Led.h"
#include "Ubidots/Ubidots.h"
#include "CartaoSD/CartaoSD.h"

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

//Gerenciamento contínuo do teste.
void loop() {
    gerenciarBotaoTeste();
    if (!testeAtivo()) {
        return;
    }

    ligarLed();
    selecionarPista();

    if (pistaEscolhida()) {
        float ax = acelerometroUsadoNoMainCpp.lerAceleracaoNoEixoX();
        int y   = lerPiezoY();
        int dx  = lerPiezoXdir();
        int ex  = lerPiezoXesq();
        int z   = lerPiezoZ();

        atualizarLCD(ax, y);
        publicarUbidots(ax, y, dx, ex, z);
    }

    ubidotsLoop();
}
