#pragma once

//DECLARAR função para verificar inicialização do cartão SD, para gravar dados e apagar arquivos .csv antigos.
bool initSD();
void iniciarArquivoCsv();
void gravarLinhaNoCsv(float ax, int y, int dx, int ex, int z);
bool existeArquivoParaEnviar();
String pegarNomeDoArquivoCsv();
void apagarArquivoAntigo(String nomeArquivoAntigo);
