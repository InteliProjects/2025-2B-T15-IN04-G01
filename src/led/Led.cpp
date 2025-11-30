#include "Led.h"
#include <Arduino.h>

//Pino do LED.
const uint8_t pinoLed = 17;

//DEFINIR as funções declaradas no arquivo Led.h
void iniciarLed() {
    pinMode(pinoLed, OUTPUT);
}

void ligarLed() {
    digitalWrite(pinoLed, HIGH);
}

void desligarLed() {
    digitalWrite(pinoLed, LOW);
}
