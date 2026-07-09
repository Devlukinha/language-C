//loops em C

#include <stdio.h>
#include <stdlib.h>

int main() {

    // estrutura for
    int a;

      for (a = 1; a < 10; a++) {
       printf("Repeticao %d\n", a); // codigo que será repetido 10 vezes
      }

    // estrutura while
      while (a <= 10) {
         printf("Repeticao %d\n", a);
          a++;  // importante ter uma variavel que controle a parada
      }

    //estrutura do while
    do {
        printf("Repeticao %d\n", a);
        a++;  // importante ter uma variavel que controle a parada
    } while (a < 10);
    
    system("pause");
    return 0;
}