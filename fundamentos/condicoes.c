//estruturas de decisao

#include <stdio.h>
#include <stdlib.h>

int main() {

    int num = 5;
    int diaSemana = 3;

    // estrutura de decisao if else
    if (num > 1) {
        printf("Este numero e maior que 1\n");
    }
    else if (num == 5) {
        printf("Este numero é igual a 5");
    }
    else {
        printf("Nao é igual a 5");
    }

    //estrutura de decisao switch case
    switch (diaSemana) {
        case 1:
            printf("Domingo");
            break;
        case 2:
            printf("Segunda-feira");
            break;
        case 3:
            printf("Terca-feira\n");
            break;
        default:
            printf("Dia nao selecionado\n");
    }

    system("pause");
    return 0;
}