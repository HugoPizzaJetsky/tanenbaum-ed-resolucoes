#include <stdio.h>
#include "funcoes.h"

int main(){

    char string1[faixa];
    char string2[faixa];

    printf("Insira um numero binario (insira sair para sair): ");
    fgets(string1, sizeof(string1), stdin);

    while (strcmp(string1, "sair\n") != 0)
    {

        printf("Insira um numero binario (escreva sair para sair): ");
        fgets(string2, sizeof(string2), stdin);

        add(string1, string2);

        printf("Insira um numero binario (-1 para sair): ");
        fgets(string1, sizeof(string1), stdin);
    }

    return 0;
}

