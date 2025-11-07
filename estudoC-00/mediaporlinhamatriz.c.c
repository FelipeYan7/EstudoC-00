/******************************************************************************
Média da soma dos valores de cada linha da matriz
*******************************************************************************/
#include <stdio.h>

void mediaPorLinhaMatriz(int n, float matriz[n][n]){
    
    for(int i = 0; i < n; i++){
        float soma = 0;
        for(int j = 0; j < n; j++){
            soma += matriz[i][j];
        }
        float media = soma / n;
        printf("Média dos valores da linha %d: %.2f \n", i + 1, media);
    }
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
    mediaPorLinhaMatriz(5, matriz);
    
    return 0;
}