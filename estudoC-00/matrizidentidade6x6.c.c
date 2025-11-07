/******************************************************************************
Matriz identidade 6x6
*******************************************************************************/
#include <stdio.h>

int main()
{
    int n = 6;
    int matrizIdent[n][n];
    
    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            matrizIdent[i][j] = (i == j) ? 1: 0;
            printf(" %d",matrizIdent[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}