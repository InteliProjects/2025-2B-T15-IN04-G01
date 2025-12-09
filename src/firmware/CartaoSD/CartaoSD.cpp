#include "CartaoSD.h"
#include <SD.h>
#include <SPI.h>
#include <Arduino.h>
#include "../Ubidots/Ubidots.h"
#include "../Lcd/Lcd.h"

//Variável para guardar o nome do arquivo .csv
String nomeDoArquivo = "";

bool initSD() {
    //Pino CS do módulo SD.
    const uint32_t CS = 5;

    //Print para mostrar a inicialização do SD.
    Serial.println("Iniciando SD...");

    //Inicializando as portas do CLK, do MISO e do MOSI (respectivamente).
    SPI.begin(18, 19, 23);

    //Verificando se o SD inicializa corretamente.
    if (!SD.begin(CS, SPI, 4000000)) {
        Serial.println("Falha ao iniciar SD! Meu caro dev, confira as conexões físicas do seu módulo, se o seu cartão de memória está formatado em FAT32 ou se o seu módulo SD está com defeito de hardware.");
        return false;
    }

    //Mostrando quando o SD inicializa corretamente.
    Serial.println("SD iniciado com sucesso, meu caro dev!");
    return true;
}

//Função para iniciar o arquivo .csv com os dados dos sensores.
void iniciarArquivoCsv(){
    int maiorIndice = -1;

    //Abrindo o diretório raiz do SD.
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    String arquivoMaisRecente = "";

    
    //Lógica para nomeação dos arquivos .csv de teste.
    //Em linhas gerais, todos os arquivos existentes são percorridos para descobrir qual é o último testeX_dados.csv
    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            //Filtrando arquivos no formato testeX_dados.csv
            if(nomeArquivo.startsWith("teste") && nomeArquivo.indexOf("_dados") != -1){
                //Extraindo o número entre "teste" e "_dados".
                int inicio = nomeArquivo.indexOf("teste") + 5;
                int fim = nomeArquivo.indexOf("_dados");
                int numero = nomeArquivo.substring(inicio, fim).toInt();

                //Verificando se o número é válido e maior que os anteriores.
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

    //Basicamente, o próximo arquivo será o último índice encontrado + 1.
    int novoIndiceDeArquivo = maiorIndice + 1;
    nomeDoArquivo =  "/teste" + String(novoIndiceDeArquivo) + "_dados.csv";
    
    Serial.println(novoIndiceDeArquivo);

    //Se já existir o nome do arquivo, remove (garantia de arquivo limpo).
    if (SD.exists(nomeDoArquivo)) {
        SD.remove(nomeDoArquivo);
    }

    //Criando o novo arquivo.
    File arquivoNovo = SD.open(nomeDoArquivo, FILE_WRITE);

    if(arquivoNovo){
        //Primeira linha do .csv: nome da pista selecionada.
        String pista = "Pista: " + obterNomePista();
        arquivoNovo.println(pista);

        //Cabeçalhos para os dados dos sensores.
        //ALTERAÇÃO NA SPRINT 5: ADICIONAR COLUNA DE TEMPO DE REGISTRO DOS DADOS E REORGANIZAÇÃO DAS COLUNAS (AS DE ACELERAÇÃO ESTÃO UMA DO LADO DA OUTRA AGORA).
        arquivoNovo.println("aceleracao_x(m/s²),aceleracao_y(m/s²),aceleracao_z(m/s²),piezoeletrico(C/N),tempo(s)");
        arquivoNovo.close();
        Serial.println("Arquivo que foi criado: ");
        Serial.println(nomeDoArquivo);
    }else{
        Serial.println("Não tem nenhum arquivo, meu caro dev!");
    }
}


//Função para gravar dados dos sensores no .csv
void gravarLinhaNoCsv(float ax, float piezo, float ay, float az, float tempo){
    //Se não existe arquivo criado, não faz nada.
    if(nomeDoArquivo == ""){
        return;
    } 

    //Abrindo o arquivo .csv no modo append (gravar no final do .csv de maneira iterativa).
    File arquivo = SD.open(nomeDoArquivo, FILE_APPEND);

    //Se o arquivo existe, é criado um .csv com os dados dos sensores. Se não, aparece que o arquivo não existe.
    if(arquivo){
        //ALTERAÇÃO NA SPRINT 5: ADICIONAR COLUNA DE TEMPO DE REGISTRO DOS DADOS.
        arquivo.print(ax);
        arquivo.print(",");
        arquivo.print(ay);
        arquivo.print(",");
        arquivo.print(az);
        arquivo.print(",");
        arquivo.print(piezo);
        arquivo.print(",");
        arquivo.println(tempo);
        arquivo.close();
    }else{
        Serial.println("O arquivo não existe, meu caro dev!");
    }
}


//Função para verificar se existe o arquivo com dados para enviar posteriormente ao Ubidots.
bool existeArquivoParaEnviar(){
    //Abrindo a raiz dos arquivos.
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    bool existeArquivo = false;

    while(arquivo){
        if(!arquivo.isDirectory()){
            String nomeArquivo = String(arquivo.name());

            //Arquivo válido para envio: termina com _dados.csv e não tem _OK.csv (ainda não enviado).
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
    //Garantindo o formato "/nome.csv" para os arquivos .csv
    if(!nome.startsWith("/")){
        nome = "/" + nome;
    }

    File arquivo = SD.open(nome);
    if (!arquivo) {
        Serial.println("Erro ao abrir arquivo para envio.");
        return false;
    }

    //Leitura dos arquivos linha por linha.
    while (arquivo.available()) {
        String linha = arquivo.readStringUntil('\n');
        linha.trim();

        //Ignorando linhas muito curtas (pode ser a linha da pista ou vazias).
        if (linha.length() < 3) {
            continue;
        }

        //Dividindo a linha pelos 4 valores separados por vírgula.
        int p1 = linha.indexOf(',');
        int p2 = linha.indexOf(',', p1 + 1);
        int p3 = linha.indexOf(',', p2 + 1);

        //Convertendo cada parte da linha para float.
        float ax = linha.substring(0, p1).toFloat();
        float ay = linha.substring(p1 + 1, p2).toFloat();
        float az = linha.substring(p2 + 1, p3).toFloat();
        float piezo = linha.substring(p3 + 1).toFloat();

        //Envio dos dados para o Ubidots.
        publicarUbidots(ax, piezo, ay, az);
        delay(100);
    }

    arquivo.close();
    return true;
}

//Função para pegar o .csv mais antigo para enviar para o Ubidots (em caso do teste sem internet).
String pegarCsvMaisAntigo() {
    File root = SD.open("/");
    File arquivo = root.openNextFile();
    int menorIndice = 99999;
    String arquivoMaisAntigo = "";

    while (arquivo) {
        if (!arquivo.isDirectory()) {
            String nome = String(arquivo.name());

            if (nome.endsWith("_dados.csv") && nome.indexOf("_OK") == -1) {
                int inicio = nome.indexOf("teste") + 5;
                int fim = nome.indexOf("_dados");

                //Busca o menor índice para obter o arquivo mais antigo. Primeiro, é necessário mandar os dados mais antigos para depois enviar os mais recentes.
                if (inicio >= 0 && fim > inicio) {
                    int numero = nome.substring(inicio, fim).toInt();
                    if (numero < menorIndice) {
                        menorIndice = numero;
                        arquivoMaisAntigo = "/" + nome;
                    }
                }
            }
        }

        File anterior = arquivo;
        arquivo = root.openNextFile();
        anterior.close();
    }

    root.close();
    return arquivoMaisAntigo;
}

//Função para marcar os arquivos já enviados para o Ubidots.
void marcarArquivoComoEnviado(String nomeAntigo){

    //Garantir que o nome tenha '/'.
    if (!nomeAntigo.startsWith("/")) {
        nomeAntigo = "/" + nomeAntigo;
    }

    //Criando nome novo com _OK.
    String nomeNovo = nomeAntigo;
    nomeNovo.replace(".csv", "_OK.csv");

    Serial.println("Renomeando: " + nomeAntigo + " -> " + nomeNovo);

    if (SD.rename(nomeAntigo.c_str(), nomeNovo.c_str())) {
        Serial.println("Arquivo marcado como enviado: " + nomeNovo);
    } else {
        Serial.println("Falha ao renomear arquivo: " + nomeAntigo);
    }
}
