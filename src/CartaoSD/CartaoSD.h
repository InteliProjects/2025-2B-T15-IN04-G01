#pragma once
#include <Arduino.h>

//DECLARAR função para verificar inicialização do cartão SD, para gravar dados e marcar .csv antigos como enviados (seu backup fica no cartão SD).
bool initSD();
void iniciarArquivoCsv();
void gravarLinhaNoCsv(float ax, int y, int dx, int ex, int z, float ay, float az);
bool existeArquivoParaEnviar();
String pegarNomeCsv();
bool enviarArquivoParaUbidots(String nome);
String pegarCsvMaisRecente();
void marcarArquivoComoEnviado(String nomeAntigo);
