#include "CartaoSD.h"
#include <SD.h>
#include <SPI.h>
#include <Arduino.h>
#include "Ubidots/Ubidots.h"

//Variável para guardar o nome do arquivo .csv
String nomeDoArquivo = "";

bool initSD() {
    //Pino CS do módulo SD.
    const uint32_t CS = 5;

    Serial.println("Iniciando SD...");

    //Inicializando as portas do CLK, do MISO e do MOSI (respectivamente).
    SPI.begin(18, 19, 23);

    //Verificando se o SD inicializa corretamente.
    if (!SD.begin(CS, SPI, 4000000)) {
        Serial.println("Falha ao iniciar SD! Meu caro dev, confira as conexões físicas do seu módulo, se o seu cartão de memória está formatado em FAT32 ou se o seu módulo SD está com defeito de hardware.");
        return false;
    }

    Serial.println("SD iniciado com sucesso, meu caro dev!");
    return true;
}

//Função para iniciar o arquivo .csv com os dados dos sensores.
void iniciarArquivoCsv(){
    int maiorIndice = -1;
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    String arquivoMaisRecente = "";

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            if(nomeArquivo.startsWith("teste") && nomeArquivo.indexOf("_dados") != -1){
                int inicio = nomeArquivo.indexOf("teste") + 5;
                int fim = nomeArquivo.indexOf("_dados");
                int numero = nomeArquivo.substring(inicio, fim).toInt();

                if(fim > inicio && numero >= 0 && numero < 100000){
                    if (numero > maiorIndice) {
                        maiorIndice = numero;
                        arquivoMaisRecente = "/" + nomeArquivo;
                    }
                }
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();

    int novoIndiceDeArquivo = maiorIndice + 1;
    nomeDoArquivo =  "/teste" + String(novoIndiceDeArquivo) + "_dados.csv";
    
    Serial.println(novoIndiceDeArquivo);

    if (SD.exists(nomeDoArquivo)) {
        SD.remove(nomeDoArquivo);
    }

    File arquivoNovo = SD.open(nomeDoArquivo, FILE_WRITE);

    if(arquivoNovo){
        arquivoNovo.println("aceleracao_x,piezo_y,piezo_xdir,piezo_xesq,piezo_z,aceleracao_y,aceleracao_z");
        arquivoNovo.close();
        Serial.println("Arquivo que foi criado: ");
        Serial.println(nomeDoArquivo);
    }else{
        Serial.println("Não tem nenhum arquivo, meu caro dev!");
    }
}


//Função para gravar dados dos sensores no .csv
void gravarLinhaNoCsv(float ax, int y, int dx, int ex, int z, float ay, float az){
    if(nomeDoArquivo == ""){
        return;
    }
    File arquivo = SD.open(nomeDoArquivo, FILE_APPEND);

    if(arquivo){
        arquivo.print(ax);
        arquivo.print(",");
        arquivo.print(y);
        arquivo.print(",");
        arquivo.print(dx);
        arquivo.print(",");
        arquivo.print(ex);
        arquivo.print(",");
        arquivo.print(z);
        arquivo.print(",");
        arquivo.print(ay);
        arquivo.print(",");
        arquivo.println(az);
        arquivo.close();
    }else{
        Serial.println("O arquivo não existe, meu caro dev!");
    }
}


//Função para verificar se existe o arquivo com dados para enviar posteriormente ao Ubidots.
bool existeArquivoParaEnviar(){
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    bool existeArquivo = false;

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            if(nomeArquivo.endsWith("_dados.csv") && nomeArquivo.indexOf("_OK.csv") == -1){
                existeArquivo = true;
                arquivo.close();
                break;
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return existeArquivo;
}

//Função para retornar o próximo arquivo .csv para enviar.
String pegarNomeCsv(){
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    String nomeEncontrado = "";

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());
            if(nomeArquivo.endsWith("_dados.csv") && nomeArquivo.indexOf("_OK.csv") == -1){
                nomeEncontrado = "/" + nomeArquivo;
                arquivo.close();
                break;
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return nomeEncontrado;
}

//Função para enviar os dados para o Ubidots.
bool enviarArquivoParaUbidots(String nome) {
    if(!nome.startsWith("/")){
        nome = "/" + nome;
    }

    File arquivo = SD.open(nome);
    if (!arquivo) {
        Serial.println("Erro ao abrir arquivo para envio.");
        return false;
    }

    while (arquivo.available()) {
        String linha = arquivo.readStringUntil('\n');
        linha.trim();

        if (linha.length() < 3) {
            continue;
        }

         int p1 = linha.indexOf(',');
        int p2 = linha.indexOf(',', p1 + 1);
        int p3 = linha.indexOf(',', p2 + 1);
        int p4 = linha.indexOf(',', p3 + 1);
        int p5 = linha.indexOf(',', p4 + 1);
        int p6 = linha.indexOf(',', p5 + 1);

        float ax = linha.substring(0, p1).toFloat();
        int y = linha.substring(p1 + 1, p2).toInt();
        int dx = linha.substring(p2 + 1, p3).toInt();
        int ex = linha.substring(p3 + 1, p4).toInt();
        int z  = linha.substring(p4 + 1, p5).toInt();
        float ay = linha.substring(p5 + 1, p6).toFloat();
        float az = linha.substring(p6 + 1).toFloat();

        publicarUbidots(ax, y, dx, ex, z, ay, az);
        delay(100);
    }

    arquivo.close();
    return true;
}

//Função para pegar o .csv mais recente para enviar para o Ubidots.
String pegarCsvMaisRecente() {
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    int maiorIndice = -1;
    String arquivoMaisRecente = "";

    while (arquivo) {
        if (!arquivo.isDirectory()) {
            String nome = String(arquivo.name());

            if (nome.endsWith("_dados.csv") && nome.indexOf("_OK") == -1) {
                int inicio = nome.indexOf("teste") + 5;
                int fim = nome.indexOf("_dados");

                if (inicio >= 0 && fim > inicio) {
                    int numero = nome.substring(inicio, fim).toInt();

                    if (numero > maiorIndice) {
                        maiorIndice = numero;
                        arquivoMaisRecente = "/" + nome;
                    }
                }
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return arquivoMaisRecente;
}

//Função para marcar os arquivos já enviados para o Ubidots.
void marcarArquivoComoEnviado(String nomeAntigo){

    //Garantir que o nome tenha '/'.
    if (!nomeAntigo.startsWith("/")) {
        nomeAntigo = "/" + nomeAntigo;
    }

    //Criar novo nome com barra no início.
    String nomeNovo = nomeAntigo;
    nomeNovo.replace(".csv", "_OK.csv");

    Serial.println("Renomeando: " + nomeAntigo + " -> " + nomeNovo);

    if (SD.rename(nomeAntigo.c_str(), nomeNovo.c_str())) {
        Serial.println("Arquivo marcado como enviado: " + nomeNovo);
    } else {
        Serial.println("Falha ao renomear arquivo: " + nomeAntigo);
    }
}
