//matriz
//matriz é um array de duas dimensoes, linhas e colunas
//forma: tipo nome_matriz[linha][coluna]

#include <stdio.h>
#include <stdlib.h>


int main() {

    int matriz[3][3];
    int linha, coluna;

    for (linha = 0; linha < 3; linha++) {

        for (coluna = 0; coluna < 3; coluna++) {
            printf("Digite um valor[%d][%d]: ", linha, coluna);
            scanf("%d", &matriz[linha][coluna]);
        }
    }

    //imprindo matriz no formato 3x3
    for (linha = 0; linha < 3; linha++) {

        for (coluna = 0; coluna < 3; coluna++) {
            printf("%d", matriz[linha][coluna]);
            printf(" ");
        }
        printf("\n");
    }

    system("pause");
    return 0;
}