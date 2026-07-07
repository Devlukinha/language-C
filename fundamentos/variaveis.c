#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define dolar 5.30 // declarando variavel constante

int main() {

    //tipos primitivos de variaveis
    int numero = 10;
    char letra = 'f';
    float valor = 5.5;
    double pi = 3.141592653589793;
    bool boleano = true;

    //outra maneira de declarar variavel constante
    const int num = 5;

    printf("Valor do dolar %.2f", dolar);

    system("pause");
    return 0;
}
