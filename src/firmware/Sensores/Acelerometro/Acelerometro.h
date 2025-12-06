//Importação das bibliotecas necessárias para o uso do acelerômetro.
#include <Adafruit_MPU6050.h>
#include <Adafruit_Sensor.h>

//Classe acelerômetro.
class Acelerometro {
public:
    //Instância do acelerômetro mpu.
    Adafruit_MPU6050 acelerometro;

    //DECLARAÇÃO das funções que serão usadas.
    void iniciarAcelerometro();
    float lerAceleracaoNoEixoX();
    float lerAceleracaoNoEixoY();
    float lerAceleracaoNoEixoZ();
};

//Indicando que existe uma instância externa da classe Acelerometro.
extern Acelerometro acelerometroUsadoNoMainCpp;
