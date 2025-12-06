#include "Piezoeletrico.h"

//Portas do piezoelétrico.
const uint8_t pinoPiezo = 34;

//Inicializando piezoelétrico.
void iniciarPiezo() {
    pinMode(pinoPiezo, INPUT);
}

//Função para a leitura do piezo.
int lerPiezo(){ 
    return analogRead(pinoPiezo); 
}