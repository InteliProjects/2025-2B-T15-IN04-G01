#include "CartaoSD.h"
#include <SD.h>
#include <SPI.h>
#include <Arduino.h>

bool initSD() {
    //Pino CS do módulo SD.
    const uint32_t CS = 5;

    Serial.println("Iniciando SD...");

    //Inicializando as portas do CLK, do MISO e do MOSI (respectivamente).
    SPI.begin(18, 19, 23);

    //Verificando se o SD inicializa corretamente.
    if (!SD.begin(CS, SPI, 4000000)) {
        Serial.println("Falha ao iniciar SD! Meu caro dev, confira as conexões físicas do seu módulo, se o seu cartão de memória está formatado em FAT32 ou se o seu módulo SD está com defeito de hardware.");
        return false;
    }

    Serial.println("SD iniciado com sucesso, meu caro dev!");
    return true;
}
