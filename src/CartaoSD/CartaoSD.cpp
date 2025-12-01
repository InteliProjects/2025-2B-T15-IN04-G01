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
    int contador = 1;
    while (SD.exists("/teste" + String(contador) + "_dados.csv")){
        contador++;
    }
    nomeDoArquivo = "/teste" + String(contador) + "_dados.csv";

    //Criando o arquivo mencionado anteriormente.
    File arquivo = SD.open(nomeDoArquivo, FILE_WRITE);

    //Se o arquivo existe, cria o cabeçalho do csv.
    if(arquivo){
        arquivo.println("Acelrômetro (eixo x), piezoeletricoY,piezoeletricoXdir,piezoeletricoXesq, piezoeletricoZ");
        arquivo.close();
    }else{
        Serial.println("Não tem nenhum arquivo, meu caro dev!");
    }

    //Mostrando o nome do arquivo criado.
    Serial.println("Arquivo que foi criado: ");
    Serial.println(nomeDoArquivo);
}

//Função para gravar dados dos sensores no .csv
void gravarLinhaNoCsv(float ax, int y, int dx, int ex, int z){

    //Proteção: se o nome do arquivo estiver vazio, a função é interrompida para evitar eventuais erros.
    if(nomeDoArquivo == ""){
        return;
    }

    //Abrindo o arquivo .csv
    File arquivo = SD.open(nomeDoArquivo, FILE_WRITE);

    //Se o arquivo existe, então os dados dos sensores são colocados no .csv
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
        arquivo.close();
    }else{
        Serial.println("O arquivo não existe, meu caro dev!");
    }
}

//Função para verificar se existe o arquivo com dados para enviar posteriormente ao Ubidots.
bool existeArquivoParaEnviar(){
    File root = SD.open("/");
    File arquivo = root.openNextFile();

    while(arquivo){
        //Se o arquivo não é uma pasta, o nome do arquivo é pego e é verificado se já há um csv.
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            if(nomeArquivo.endsWith("_dados.csv") && !nomeArquivo.endsWith("_ENVIADO_PARA_UBIDOTS.csv")){
                return true;
            }
        }

        //Se ainda não foi achado um .csv, o código continua procurando.
        arquivo = root.openNextFile();
    }

    return false;
}

//Função para retornar o próximo arquivo .csv para enviar.
String pegarNomeCsv(){
    File root = SD.open("/");
    File arquivo = root.openNextFile();

    while(arquivo){
        //Se o arquivo não é uma pasta, o nome do arquivo é pego e é verificado se já há um csv.
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            if(nomeArquivo.endsWith("_dados.csv") && !nomeArquivo.endsWith("_ENVIADO_PARA_UBIDOTS.csv")){
                return nomeArquivo;
            }
        }

        //Se ainda não foi achado um .csv, o código continua procurando.
        arquivo = root.openNextFile();
    }

    return "";
}

//Função para enviar os dados para o Ubidots.
void enviarArquivoParaUbidots(String nome) {
    if(!nome.startsWith("/")){
        nome = "/" + nome;
    }

    File arquivo = SD.open(nome);
    if (!arquivo) {
        Serial.println("Erro ao abrir arquivo para envio.");
        return;
    }

    while (arquivo.available()) {
        String linha = arquivo.readStringUntil('\n');
        //Removendo \r e espaços.
        linha.trim();

        //Se a linha possui menos de 3 registros, significa que ela está vazia. Logo, o código pula ela por meio do continue.
        if (linha.length() < 3) {
            continue;
        }

        //Separando as colunas do .csv
        int p1 = linha.indexOf(',');
        int p2 = linha.indexOf(',', p1 + 1);
        int p3 = linha.indexOf(',', p2 + 1);
        int p4 = linha.indexOf(',', p3 + 1);

        //Pegando cada dado de cada sensor separado por meio do texto entre vírgulas (por isso o subtring).
        float ax = linha.substring(0, p1).toFloat();
        int y   = linha.substring(p1 + 1, p2).toInt();
        int dx  = linha.substring(p2 + 1, p3).toInt();
        int ex  = linha.substring(p3 + 1, p4).toInt();
        int z   = linha.substring(p4 + 1).toInt();

        //Publicando os dados no Ubidots.
        publicarUbidots(ax, y, dx, ex, z);
        delay(100);
    }

    arquivo.close();
}

//Função para pegar o .csv mais recente para enviar para o Ubidots.
String pegarCsvMaisRecente() {
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    int maiorIndice = -1;
    String arquivoMaisRecente = "";

    //Percorrendo todos os arquivos presentes no SD.
    while (arquivo) {
        if (!arquivo.isDirectory()) {
            String nome = String(arquivo.name());

            if (nome.endsWith("_dados.csv") && !nome.endsWith("_ENVIADO_PARA_UBIDOTS.csv")) {
                //Localizando o número após a palavra "teste" (que está no nome do arquivo).
                int inicio = nome.indexOf("teste") + 5;

                //Localizando onde o número termina antes de "_dados" (que está por padrão no nome dos arquivos).
                int fim = nome.indexOf("_dados");

                //Extraindo o número entre "teste" e "_dados".
                int numero = nome.substring(inicio, fim).toInt();

                //Se esse número for maior que o maior já encontrado, então esse é o arquivo mais recente.
                if (numero > maiorIndice) {
                    maiorIndice = numero;
                    arquivoMaisRecente = nome;
                }
            }
        }

        //Abrindo o próximo arquivo da raiz.
        arquivo = root.openNextFile();
    }

    //Retornando o nome do arquivo mais recente.
    return arquivoMaisRecente;
}

//Função para marcar os arquivos já enviados para o Ubidots.
void marcarArquivoComoEnviado(String nomeAntigo){
    if(!nomeAntigo.startsWith("/")){
        nomeAntigo = "/" + nomeAntigo;
    }
    String nomeNovo = nomeAntigo;

    //Renomeando o arquivo.
    nomeNovo.replace(".csv", "_ENVIADO_PARA_UBIDOTS.csv");

    //Mostrando se o arquivo foi renomeado.
    if(SD.rename(nomeAntigo, nomeNovo)){
        Serial.println("Arquivo marcado como enviado: " + nomeNovo);
    }else{
        Serial.println("Falha ao renomear arquivo: " + nomeAntigo);
    }
}
