#include "Lcd.h"
#include <Arduino.h>
#include "../Led/Led.h"

//Instanciando o lcd.
LiquidCrystal_I2C lcd(0x27, 16, 2);

//Variáveis de controle para a escolha das pistas para o teste
bool _teste = false;
bool _pistaEscolhida = false;
int _tipoPista = 0;
unsigned long tempoInicialTeste = 0;

//Pinos dos botões.
const uint8_t botaoSelecionaPista = 13;
const uint8_t botaoConfirmaPista = 14;
const uint8_t botaoFinalizaTeste = 27;

//Variáveis para controle de tempo e de debounce dos botões.
unsigned long ultimoMomentoEmQueOBotaoFoiApertado = 0;
const unsigned long debounce = 300;

//Função para inicializar o display lcd.
void iniciarLCD() {
    //Iniciando lcd, ligando sua luz de fundo e limpando seu visor.
    lcd.init();
    lcd.backlight();
    lcd.clear();

    //Posicionando o texto inicial no LCD.
    lcd.setCursor(0,0); 
    lcd.print("Clique no botao");
    lcd.setCursor(0,1); 
    lcd.print("iniciar");

    //Configurando os botões para entrada.
    pinMode(botaoSelecionaPista, INPUT_PULLUP);
    pinMode(botaoConfirmaPista, INPUT_PULLUP);
    pinMode(botaoFinalizaTeste, INPUT_PULLUP);
}

//Função para gerenciar o teste (verificando se ele foi finalizado ou não).
void gerenciarBotaoTeste() {
    int estadoDoBotaoFinalizaTeste = digitalRead(botaoFinalizaTeste);
    if (estadoDoBotaoFinalizaTeste == LOW && millis() - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _teste = !_teste;
        lcd.clear();

        //Se o teste estiver sendo feito, aparece "Teste iniciado!" no LCD. Se não, exibe que o teste terminou, reseta a escolha da pista e apaga o LED.
        if(_teste){
             //Reinicia a pista ao iniciar um novo teste.
             _pistaEscolhida = false;
             _tipoPista = 0;
             ledInicioTeste.desligarLed();
             lcd.print("Teste iniciado!");
        }else{
            tempoInicialTeste = 0;
            lcd.print("Teste finalizado!");
            lcd.setCursor(0,1);
            lcd.print("Salvo no cartao");
            _pistaEscolhida = false;
            ledInicioTeste.desligarLed();
        }

        ultimoMomentoEmQueOBotaoFoiApertado = millis();
    }
}

//Função para mostrar o estado do teste.
bool testeAtivo() { 
    return _teste; 
}

//Função para selecionar.
void selecionarPista() {
    //Se a pista já foi escolhida anteriormente, sai da função e não permite alterar novamente, o que é feito por meio do return.
    if (_pistaEscolhida){
        return;
    }

    //Configurações do LCD para mostrar a parte de seleção de pista.
    lcd.setCursor(0,0); 
    lcd.print("Escolha pista:");
    lcd.setCursor(0,1); 
    lcd.print("                ");
    lcd.setCursor(0,1);  

    //Verificação dos tipos de pista disponíveis (conforme mencionado pelo parceiro na sprint review 3).
    switch(_tipoPista){
        case 0:
            lcd.print("600 m");
            break;
        case 1:
            lcd.print("20 km");
            break;
        case 2:
            lcd.print("Circuito livre");
            break;
        default:
            lcd.print("Nenhuma pista");
            break;
    }
   
  
    //Registrando o momento atual do botão de selecionar pista.
    unsigned long momentoAtual = millis();

    //Alternando os tipos de pista.
    if (!digitalRead(botaoSelecionaPista) && momentoAtual - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _tipoPista = (_tipoPista + 1) % 3;
        ultimoMomentoEmQueOBotaoFoiApertado = momentoAtual;
    }

    //Verificando se a pista escolhida foi confirmada.
    if (!digitalRead(botaoConfirmaPista) && momentoAtual - ultimoMomentoEmQueOBotaoFoiApertado > debounce) {
        _pistaEscolhida = true;
        lcd.clear();
        lcd.print("Pista confirmada!");
        ultimoMomentoEmQueOBotaoFoiApertado = momentoAtual;
        tempoInicialTeste = millis();
    }
}

//Função para retornar se a pista foi escolhida ou não.
bool pistaEscolhida() { 
    return _pistaEscolhida; 
}

//Função para retornar o tipo de pista escolhida.
int tipoDePista() { 
    return _tipoPista; 
}

//Função para retornar o nome da pista.
String obterNomePista() {
    switch (_tipoPista) {
        case 0:
            return "600 m";
        case 1:
            return "20 km";
        case 2:
            return "Circuito livre";
        default:
            return "Nenhuma pista encontrada, meu caro dev!";
    }
}

//Função para atualizar o LCD.
void atualizarLCD(float ax, float ay, float az, int vib) {
    static unsigned long ultimoMomentoAtualizacao = 0;  
    unsigned long agora = millis();

    //Mostrar média das acelerações no LCD.
    float mediaAceleracoes = (ax + ay + az)/3;

    //Se a pista foi escolhida, os dados de aceleração no eixo x e de vibração do piezo vão sendo atualizados no display a cada 500 ms.
    if (_pistaEscolhida && (agora - ultimoMomentoAtualizacao) > 500) {
        lcd.setCursor(0,0);
        lcd.print("Acel.: "); 
        lcd.print(mediaAceleracoes, 2);
        lcd.print(" m/s2"); 

        lcd.setCursor(0,1);
        lcd.print("Vibr: "); 
        lcd.print((vib / 4095.0) * 100.0, 2);
        lcd.print("   ");
        
        ultimoMomentoAtualizacao = agora;  
    }
}

