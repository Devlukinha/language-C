//comando continue

#include <stdio.h>
#include <stdlib.h>

int main() {

    int a;

    for (a = 1; a <= 10; a++) {

        if (a == 5) {
            continue; // ignora A quando tiver o valor 5 e continua a repeticao a partir do proximo numero
        }
        printf("%d\n", a);
    }

    system("pause");
    return 0;
}