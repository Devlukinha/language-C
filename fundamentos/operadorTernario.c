//operador ternario

#include <stdio.h>
#include <stdlib.h>

int main() {

    int x, y, z;

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    printf("Digite o valor de y: ");
    scanf("%d", &y);

    z = x > y ? x : y; // (condicao) ? true : false
    //como se fosse um if else resumido

    printf("Valor de z = %d", z);
    printf("\n");

    system("pause");
    return 0;
}
