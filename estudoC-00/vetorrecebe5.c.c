/******************************************************************************
Vetor que recebe 5 números inteiros e posteriormente apresente eles em tela.
*******************************************************************************/
#include <stdio.h>

int main()
{
    int vetorInt[5];
    int tamanhoVetorInt = sizeof(vetorInt) / sizeof(vetorInt[0]);

    for(int i = 0; i < tamanhoVetorInt; i++){
        printf("Insira um numero inteiro: \n");
        scanf("%d", &vetorInt[i]);
    }

    printf("====================================\nNumeros na lista: ");
    for(int i = 0; i < tamanhoVetorInt; i++){
        if(i) printf(", ");
        printf("%d", vetorInt[i]);
    }

    return 0;
}