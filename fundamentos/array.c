// arrays/vetores
// arrays sao um conjuto de variaveis do mesmo tipo usando o mesmo nome
//forma: tipo nome_array[tamanho]
//acessar valor: nome_array[posicao]

#include <stdio.h>
#include <stdlib.h>
#define n 5

int main() {

    float notas[n], media = 0.0;
    int i;

    for (i = 0; i < n; i++) {
        printf("Digite a nota do aluno: \n");
        scanf("%f", &notas[i]);
        media = media + notas[i];
    }

    media = media / n;

    for (i = 0; i < n; i++) {
        if (notas[i] > media) {
            printf("Aluno %d: aprovado! Nota %.2f:\n", i, notas[i]);
        }
    }

    system("pause");
    return 0;
}