#include <stdio.h>
#include <stdlib.h>

void saudacao() { // void é usado qnd a funcao nao precisa devolver um resultado

    printf("SEJA BEM VINDO\n");
}

int verificaNum(int num) {

    if (num % 2 == 0) {
        return 1;
    }

    return 0;
}

int main() {

    int numero = verificaNum(5);
    saudacao();
    if (numero == 1) {
        printf("Par\n");
    }
    else {
        printf("Impar\n");
    }
    system("pause");
    return 0;
}
