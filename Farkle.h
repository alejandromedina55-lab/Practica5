//
// Created by Alexm on 13/03/2026.
//

#ifndef PRACTICA5_FARKLE_H
#define PRACTICA5_FARKLE_H


int GetSingle1(int dados[], int cuantosDados);
int GetSingle5(int dados[], int cuantosDados);

int ThreeXs(int dados[], int cuantosDados, int numero);

int Three1s(int dados[], int cuantosDados);
int Three2s(int dados[], int cuantosDados);
int Three3s(int dados[], int cuantosDados);
int Three4s(int dados[], int cuantosDados);
int Three5s(int dados[], int cuantosDados);
int Three6s(int dados[], int cuantosDados);
int FourAny(int dados[], int cuantosDados);
int fiveAny(int dados[], int cuantosDados);
int SixAny(int dados[], int cuantosDados);
int Escalera16(int dados[], int cuantosDados);
int TresPares(int dados[], int cuantosDados);
int FourYPair(int dados[], int cuantosDados);
int TwoTriplets(int dados[], int cuantosDados);

void CambiarDado(int dados[],int size);


void Farklescore(int dados[],int cuantosDados);

#endif //PRACTICA5_FARKLE_H