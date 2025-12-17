#pragma once

//Classe do LED.
class Led{
  private:
    int _led;
  public:
    //Método construtor.
    Led(int led); 

    //Função para definir o led como input ou output.
    void iniciarLed();

    //Função para ligar o led.
    void ligarLed();

    //Função para desligar o led.
    void desligarLed();
};

//Indicando que existe uma instância externa da classe Led.
extern Led ledInicioTeste;
extern Led ledWifi;