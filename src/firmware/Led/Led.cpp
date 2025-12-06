#include "Led.h"
#include <Arduino.h>

//Pinos dos LEDs.
const uint8_t pinoLedInicioTeste = 17;
const uint8_t pinoLedWifi = 16;

//Instância do led para início do teste.
Led ledInicioTeste(pinoLedInicioTeste);

//Instância do led para verificar se há conexão WI-FI detectada.
Led ledWifi(pinoLedWifi);

//DEFINIR as funções declaradas no arquivo Led.h
//Chamando o método construtor da classe Led.
Led::Led(int led){
    _led = led;
}

//Iniciando o led.
void Led::iniciarLed() {
    pinMode(_led, OUTPUT);
}

void Led::ligarLed() {
    digitalWrite(_led, HIGH);
}

void Led::desligarLed() {
    digitalWrite(_led, LOW);
}