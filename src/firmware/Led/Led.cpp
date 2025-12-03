#include "Led.h"
#include <Arduino.h>

//Pino do LED.
const uint8_t pinoLedInicioTeste = 17;

//Instância do led para ser usada no main.cpp
Led led(pinoLedInicioTeste);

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