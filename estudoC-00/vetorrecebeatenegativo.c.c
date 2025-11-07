/******************************************************************************
Vetor que recebe números inteiros até a entrada de um número negativo.
*******************************************************************************/
#include <stdio.h>

int main()
{
    int vetorInt[10] = {0};
    int tamanhoVetorInt = sizeof(vetorInt) / sizeof(vetorInt[0]);
    int nInseridos = 0;

    for(int i = 0; i < tamanhoVetorInt; i++){
        printf("Insira um numero inteiro: \n");
        scanf("%d", &vetorInt[i]);
        if(vetorInt[i] < 0) break;
        nInseridos++;
    }

    printf("=========================\nNumeros na lista: ");
    for(int i = 0; i < nInseridos; i++){
        if(i) printf(", ");
        printf("%d", vetorInt[i]);
    }

    return 0;
}