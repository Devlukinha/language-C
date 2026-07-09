//comando break (parada)

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int a;
    while (a <= 10) {

        if (a == 5) {
            printf("numero %d", a);
            printf("\n");
            break; // quando a vale 5 a repeticao para e finaliza
        }

        a++;
    }

    system("pause");
    return 0;
}