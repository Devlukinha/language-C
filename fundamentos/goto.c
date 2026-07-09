//comando goto
//O comando goto é um salto relacional, ele reinicia o código onde foi definida a palavra-comando
//(nesse caso foi inicio), ele funciona como um for, repete o codigo, i é incrementado
//e para quando i atinge o valor 5.

#include <stdio.h>
#include <stdlib.h>

int main() {

    int i = 0;
    inicio:

    if (i < 5) {
        printf("Numero %d\n", i);
        i++;
        goto inicio;
    }

    system("pause");
    return 0;
}