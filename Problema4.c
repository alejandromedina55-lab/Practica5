//
// Created by Alexm on 15/03/2026.
//
#include <stdio.h>
#include "Farkle.c"
int main() {
    initAleatorio();
    int dados[]={3,3,3,3,5,6};
    int respuesta,respuesta2;

    printf("tus numeros son:\n");
    for (int i=0;i<6;i++) {
        printf("%d ",dados[i]);
    }

    printf("\nDeseas cambiarlos?");
    printf("\n[1] Si\n[2] No\nRespuesta: ");
    scanf("%d",&respuesta);
    switch (respuesta) {
        case 1:
            CambiarDado(dados,6);
            printf("Nuevos dados:\n");
            for (int k=0; k<6;k++) {
                printf("%d ",dados[k]);
            }
            break;
        case 2:
            break;
        default:
            printf("\nNumero invalido.");
            return 0;
    }

    printf("\nAhora, presione 1 para proceder.");
    scanf("%d",&respuesta2);
    switch (respuesta2) {
        case 1:
            Farklescore(dados,6);
            break;
        default:
            printf("\nA");
    }


    return 0;
}