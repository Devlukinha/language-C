#include <stdio.h>
#include <stdlib.h>

struct pessoa {
    char nome[30], rua[30], numero[12];
    int idade;
};

int main() {

    struct pessoa p = {0}; // remove o lixo da memoria

    printf("Digite seu nome por favor: \n");
    fgets(p.nome, sizeof(p.nome), stdin);


    printf("Digite o nome da sua rua por favor: \n");
    fgets(p.rua, sizeof(p.rua), stdin);

    printf("Informe sua idade: \n");
    scanf("%d", &p.idade);

    getchar();

    printf("Informe seu numero de celular: \n");
    fgets(p.numero, sizeof(p.numero), stdin);

    printf("---INFORMACOES DO USUARIO---\n");
    printf("NOME: %s", p.nome);
    printf("IDADE: %d \n", p.idade);
    printf("NOME DA RUA: %s", p.rua);
    printf("NUMERO DE CELULAR: %s \n", p.numero);



    system("pause");
    return 0;
}