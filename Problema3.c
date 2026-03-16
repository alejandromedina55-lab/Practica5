//
// Created by Alexm on 09/03/2026.
//

#include <stdio.h>
#include "Farkle.c"

///////////////////////////----------------------------------
int main() {
    int dados[6]={1,2,3,4,5,6};
    for (int k=0; k<6;k++) {
        printf("%d ",dados[k]);
    }
    printf("\nSingle1? %d\n",GetSingle1(dados, 6));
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
    return 0;
}
////////////////////////--------------------------------
