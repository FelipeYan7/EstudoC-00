/******************************************************************************
Média da soma dos valores da matriz
*******************************************************************************/
#include <stdio.h>

float mediaMatriz(int n, float matriz[n][n]){
    float soma = 0;
    for(int i = 0; i < n; i++){
        for( int j = 0; j < n; j++){
            soma += matriz[i][j];
        }
    }
    float media = soma / (n * n);
    return soma / (n*n);
}

int main()
{
    float matriz[5][5] = {
        {82,9,37,79,99},
        {1,32,3,45,7},
        {67,2,38,45,77},
        {11,27,3,83,98},
        {21,29,36,67,5}
    };
    
    float media = mediaMatriz(5, matriz);
    printf("A média da matriz é: %.2f", media);
    
    return 0;
}