#include "Piezoeletrico.h"

//Portas analógicas do piezoelétrico.
const uint8_t pinY = 34;
const uint8_t pinXdir = 33;
const uint8_t pinXesq = 35;
const uint8_t pinZ = 36;

//Inicializando piezoelétrico.
void iniciarPiezo() {
    pinMode(pinY, INPUT);
    pinMode(pinXdir, INPUT);
    pinMode(pinXesq, INPUT);
    pinMode(pinZ, INPUT);
}

//Funções para a leitura do piezo.

int lerPiezoY(){ 
    return analogRead(pinY); 
}

int lerPiezoXdir() { 
    return analogRead(pinXdir); 
}

int lerPiezoXesq() {
    return analogRead(pinXesq); 
}

int lerPiezoZ() { 
    return analogRead(pinZ); 
}