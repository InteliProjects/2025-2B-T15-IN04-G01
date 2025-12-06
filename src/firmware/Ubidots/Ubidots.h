#pragma once

//DECLARAR funções para fazer a conexão com o Ubidots.
void iniciarUbidots();
void publicarUbidots(float ax, float piezo, float ay, float az);
void ubidotsLoop();
