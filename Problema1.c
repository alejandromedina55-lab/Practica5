//
// Created by Alexm on 09/03/2026.
//
#include <stdio.h>
#include "aleatorio.c"

int main(void) {
    initAleatorio();
    int size=6;
    int numeros[size];

    for (int i=0; i<size;i++) {
        numeros[i]=lanzarDado();
    }

    for (int k=0; k<size;k++) {
        printf("%d ",numeros[k]);
    }
    return 0;
}

