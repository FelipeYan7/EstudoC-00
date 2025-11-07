/******************************************************************************
Verifica se o numero esta no vetor
*******************************************************************************/
#include <stdio.h>

int main()
{
    int vetorInt[5] = {30, 50, 60, 70, 80};
    int tamanhoVetorInt = sizeof(vetorInt) / sizeof(vetorInt[0]);
    int n, achou = 0;

    printf("Digite um numero inteiro para verificar se ele esta dentro do vetor\n");
    scanf("%d", &n);

    for(int i = 0; i < tamanhoVetorInt; i++){
        if(n == vetorInt[i]){
            achou = 1;
            break;
        }
    }

    if(achou){
        printf("O numero %d esta dentro do vetor\n", n);
    } else {
        printf("O numero %d nao esta dentro do vetor\n", n);
    }

    return 0;
}