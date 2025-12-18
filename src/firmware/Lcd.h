#pragma once
#include <LiquidCrystal_I2C.h>

//DECLARAR funções que são usadas no LCD.
void iniciarLCD();
void atualizarLCD(float ax, float ay, float az, int vib);
void gerenciarBotaoTeste();
bool testeAtivo();
void selecionarPista();
bool pistaEscolhida();
int tipoDePista();
String obterNomePista();
extern unsigned long tempoInicialTeste;