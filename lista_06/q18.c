/*Questão 18. Ordem Alfabética: Leia três nomes e exiba-os em ordem alfabética. Utilize strcmp()
para comparar e strcpy() para trocar o conteúdo das strings (com uma string auxiliar).*/

// QUESTÃO 18

#include <stdio.h>
#include <string.h>

void trocar(char a[], char b[]);

int main() {
    char nome1[50], nome2[50], nome3[50];

    printf("Nome 1: ");
    scanf(" %49[^\n]", nome1);
    printf("Nome 2: ");
    scanf(" %49[^\n]", nome2);
    printf("Nome 3: ");
    scanf(" %49[^\n]", nome3);

    if (strcmp(nome1, nome2) > 0) {
        trocar(nome1, nome2);
    }
    if (strcmp(nome1, nome3) > 0) {
        trocar(nome1, nome3);
    }
    if (strcmp(nome2, nome3) > 0) {
        trocar(nome2, nome3);
    }

    printf("\nEm ordem alfabetica:\n");
    printf("%s\n%s\n%s\n", nome1, nome2, nome3);

    return 0;
}

void trocar(char a[], char b[]) {
    char aux[50];
    strcpy(aux, a);
    strcpy(a, b);
    strcpy(b, aux);
}
