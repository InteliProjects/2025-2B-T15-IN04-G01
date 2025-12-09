#pragma once
#include <Arduino.h>

//DECLARAR funções para verificar inicialização do cartão SD, para gravar dados e marcar .csv antigos como enviados (seu backup fica no cartão SD).
bool initSD();
void iniciarArquivoCsv();
void gravarLinhaNoCsv(float ax, float piezo, float ay, float az, float tempo);
bool existeArquivoParaEnviar();
String pegarNomeCsv();
bool enviarArquivoParaUbidots(String nome);
void marcarArquivoComoEnviado(String nomeAntigo);
String pegarCsvMaisAntigo();
