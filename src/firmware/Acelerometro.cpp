#include "Acelerometro.h"

//Instância global da classe acelerômetro.
Acelerometro acelerometroUsadoNoMainCpp;

//DEFINIÇÃO das funções que são usadas no acelerômetro.

//Inicializando o acelerômetro.
void Acelerometro::iniciarAcelerometro(){
    acelerometro.begin();
}

//Pegando a aceleração no eixo x.
float Acelerometro::lerAceleracaoNoEixoX(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.x);
}

//Pegando a aceleração no eixo y.
float Acelerometro::lerAceleracaoNoEixoY(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.y);
}

//Pegando a aceleração no eixo z.
float Acelerometro::lerAceleracaoNoEixoZ(){
    sensors_event_t a, g, temp;
    acelerometro.getEvent(&a, &g, &temp);
    return fabs(a.acceleration.z);
}