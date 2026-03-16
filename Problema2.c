//
// Created by Alexm on 09/03/2026.
//
#include <stdio.h>
#include "aleatorio.c"

void CambiarDado(int dados[],int size);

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

    CambiarDado(numeros,size);


    for (int k=0; k<size;k++) {
        printf("%d ",numeros[k]);
    }
    return 0;
}

void CambiarDado(int dados[],int size) {
    int respuesta=1;
    printf("\nCual numero quiere cambiar?");
        printf("\nConsidera que tiene %d espacios.\nrespuesta: ",size);
        scanf("\n%d",&respuesta);
        dados[respuesta-1]=lanzarDado();
}