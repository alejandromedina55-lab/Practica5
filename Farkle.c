//
// Created by Alexm on 13/03/2026.
//

#include "Farkle.h"
#include "aleatorio.c"
#include <stdio.h>

void CambiarDado(int dados[],int size) {
    int respuesta=1;
    printf("\nCual numero quiere cambiar?");
    printf("\nConsidera que tiene %d espacios.\nrespuesta: ",size);
    scanf("\n%d",&respuesta);
    dados[respuesta-1]=lanzarDado();
}



int GetSingle1(int dados[], int cuantosDados) {
    int unos=0;
    int cumple;

    for (int i=0;i<cuantosDados;i++) {

        if (dados[i]==1) {
            unos++;
        }
    }
    if (unos==1) {
        cumple=1;
    }else {
        cumple=0;
    }
    return cumple;
}

//////////////////
int GetSingle5(int dados[], int cuantosDados) {
    int cincos=0;
    int cumple;

    for (int i=0;i<cuantosDados;i++) {

        if (dados[i]==5) {
            cincos++;
        }
    }
    if (cincos==1) {
        cumple=1;
    }else {
        cumple=0;
    }
    return cumple;

}

//////////////////
int ThreeXs(int dados[], int cuantosDados, int numero) {
    int unos=0;
    int cumple;

    for (int i=0;i<cuantosDados;i++) {

        if (dados[i]==numero) {
            unos++;
        }
    }
    if (unos>=3) {
        cumple=1;
    }else {
        cumple=0;
    }
    return cumple;
}




//////////////////
int Three1s(int dados[], int cuantosDados) {
    int cumple =ThreeXs(dados, cuantosDados,1);
    return cumple;
}
//////////////////
int Three2s(int dados[], int cuantosDados) {
    int cumple =ThreeXs(dados, cuantosDados,2);
    return cumple;
}
//////////////////
int Three3s(int dados[], int cuantosDados){
    int cumple =ThreeXs(dados, cuantosDados,3);
    return cumple;
}
//////////////////
int Three4s(int dados[], int cuantosDados) {
    int cumple =ThreeXs(dados, cuantosDados,4);
    return cumple;
}
//////////////////
int Three5s(int dados[], int cuantosDados) {
    int cumple =ThreeXs(dados, cuantosDados,5);
    return cumple;
}
//////////////////
int Three6s(int dados[], int cuantosDados) {
    int cumple =ThreeXs(dados, cuantosDados,6);
    return cumple;
}
//////////////////
int XAny(int dados[], int cuantosDados, int numero) {
    int numeros[6]={1,2,3,4,5,6};
    int cuenta[6]={0,0,0,0,0,0};
    int cumple=0;

    for (int i=0;i<cuantosDados;i++) {
        for (int k=0;k<cuantosDados;k++) {
            if (dados[i]==numeros[k]) {
                cuenta[k]++;
            }
        }
    }
    for (int u=0;u<cuantosDados;u++) {
        if (cuenta[u]==numero) {
            cumple=1;
        }
    }
    return cumple;
}
//////////////////
int FourAny(int dados[], int cuantosDados) {
    int cumple=XAny(dados,cuantosDados,4);
    return cumple;
}
//////////////////
int fiveAny(int dados[], int cuantosDados) {
    int cumple=XAny(dados,cuantosDados,5);
    return cumple;
}
//////////////////
int SixAny(int dados[], int cuantosDados) {
    int cumple=XAny(dados,cuantosDados,6);
    return cumple;
}
//////////////////
int Escalera16(int dados[], int cuantosDados) {
    int numeros[6]={0,0,0,0,0,0};
    int cumple=0;
    int escalerita;

    for (int i=0;i<cuantosDados;i++) {
        for (int k=0;k<cuantosDados;k++) {
            if (dados[i]==k+1) {
                numeros[k]++;
            }
        }
    }
    for (int z=1; z<=cuantosDados;z++) {
        if (numeros[z-1]==1) {
            escalerita++;
        }else {
            escalerita--;
        }
        if (escalerita==6) {
            cumple=1;
        }
    }


    return cumple;
}
//////////////////
int TresPares(int dados[], int cuantosDados) {
    int numeros[6]={1,2,3,4,5,6};
    int cuenta[6]={0,0,0,0,0,0};
    int cumple=0;
    int contador=0;

    for (int i=0;i<cuantosDados;i++) {
        for (int k=0;k<cuantosDados;k++) {
            if (dados[i]==numeros[k]) {
                cuenta[k]++;
            }
        }
    }
    for (int u=0;u<cuantosDados;u++) {
        if (cuenta[u]==2) {
            contador++;
        }
    }

    if (contador==3) {
        cumple=1;
    }

    return cumple;
}
//////////////////
int FourYPair(int dados[], int cuantosDados) {
    int numeros[6]={1,2,3,4,5,6};
    int cuenta[6]={0,0,0,0,0,0};
    int cumple=0;
    int contador[2]={0,0};

    for (int i=0;i<cuantosDados;i++) {
        for (int k=0;k<cuantosDados;k++) {
            if (dados[i]==numeros[k]) {
                cuenta[k]++;
            }
        }
    }
    for (int u=0;u<cuantosDados;u++) {
        if (cuenta[u]==4) {
            contador[0]++;
        }
        if (cuenta[u]==2) {
            contador[1]++;
        }
    }

    if (contador[0]==1 && contador[1]==1) {
        cumple=1;
    }

    return cumple;
}
//////////////////
int TwoTriplets(int dados[], int cuantosDados) {
    int numeros[6]={1,2,3,4,5,6};
    int cuenta[6]={0,0,0,0,0,0};
    int cumple=0;
    int contador=0;

    for (int i=0;i<cuantosDados;i++) {
        for (int k=0;k<cuantosDados;k++) {
            if (dados[i]==numeros[k]) {
                cuenta[k]++;
            }
        }
    }
    for (int u=0;u<cuantosDados;u++) {
        if (cuenta[u]==3) {
            contador++;
        }
    }

    if (contador==2) {
        cumple=1;
    }

    return cumple;
}

void Farklescore(int dados[],int cuantosDados){
    printf("Single1? %d\n",GetSingle1(dados, 6));
    printf("Single5? %d\n",GetSingle5(dados, 6));
    printf("Three1? %d\n",Three1s(dados, 6));
    printf("Three2? %d\n",Three2s(dados, 6));
    printf("Three3? %d\n",Three3s(dados, 6));
    printf("Three4? %d\n",Three4s(dados, 6));
    printf("Three5? %d\n",Three5s(dados, 6));
    printf("Three6? %d\n",Three6s(dados, 6));
    printf("Four any? %d\n",FourAny(dados, 6));
    printf("Five any? %d\n",fiveAny(dados, 6));
    printf("Six any? %d\n",SixAny(dados, 6));
    printf("1-6 straight? %d\n",Escalera16(dados, 6));
    printf("Three pair? %d\n",TresPares(dados, 6));
    printf("Four of any number with a pair? %d\n",FourYPair(dados, 6));
    printf("Two triplets? %d\n",TwoTriplets(dados, 6));
}