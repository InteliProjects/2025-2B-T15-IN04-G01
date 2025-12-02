#pragma once

//DECLARAR funções para fazer a conexão com o Ubidots.
void iniciarUbidots();
void publicarUbidots(float ax, int y, int dx, int ex, int z, float ay, float az);
void ubidotsLoop();
