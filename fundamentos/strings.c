//strings sao arrays de letras que forma uma palavra

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//funcoes da lib string.h:
//strlen - tamanho da string
//strcpy - copiar uma string
//strcat - concatenar duas strings
//strcmp - comparar duas strings



int main() {

    char palavra[20];
    char word[20] = "Linguagem C";
    int tamanho = strlen(word);
    char carro [4] = {'b','m','w','\0'}; // 0 indica fim

    printf("Digite a palavra: ");
    scanf("%s", &palavra); // enter ou espaco interropem a digitacao, nao permitindo formar frases
    //gets(palavra); // permite formar frases, so e interrompido com enter

    printf("\nPalavra lida foi %s\n", palavra);
    printf("Marca do carro %s\n", carro);
    printf("Tamanho %d\n", tamanho);



    system("pause");
    return 0;
}
