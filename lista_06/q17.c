/*Questão 17. Nome Completo: Leia o primeiro nome e o sobrenome em duas strings separadas. Use
strcpy() e strcat() para montar, em uma terceira string, o nome no formato "Sobrenome, Nome" e
exiba-o com puts(), junto com a quantidade de caracteres (strlen()).*/

// QUESTÃO 17

#include <stdio.h>
#include <string.h>

int main() {
    char nome[50], sobrenome[50], completo[110];

    printf("Primeiro nome: ");
    gets(nome);
    printf("Sobrenome: ");
    gets(sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", (int) strlen(completo));

    return 0;
}
