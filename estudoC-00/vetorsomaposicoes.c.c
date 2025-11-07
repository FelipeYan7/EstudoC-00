/******************************************************************************
Vetor com 5 posições e a quinta posição deve ser a soma das outras 4 posições.
*******************************************************************************/
#include <stdio.h>

int main()
{
    int vetorInt[5];
    int tamanhoVetorInt = sizeof(vetorInt) / sizeof(vetorInt[0]);
    int soma = 0;

    for(int i = 0; i < tamanhoVetorInt - 1; i++){
        printf("Insira um numero inteiro: \n");
        scanf("%d", &vetorInt[i]);
        soma += vetorInt[i];
    }

    vetorInt[4] = soma;

    printf("=========================\nNumeros na lista: ");
    for(int i = 0; i < tamanhoVetorInt; i++){
        if(i) printf(", ");
        printf("%d", vetorInt[i]);
    }

    return 0;
}