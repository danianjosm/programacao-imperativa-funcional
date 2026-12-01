/*Questão 19. Agenda de Nomes (Matriz de Strings): Declare char nomes[5][30]. Leia 5 nomes e, em
seguida, exiba o nome mais longo, o nome mais curto e quantos nomes começam com a mesma letra do
primeiro nome digitado.*/

// QUESTÃO 19

#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define QTD 5

int main() {
    char nomes[QTD][30];
    int i, maisLongo = 0, maisCurto = 0, mesmaLetra = 0;

    for (i = 0; i < QTD; i++) {
        printf("Nome %d: ", i + 1);
        scanf(" %29[^\n]", nomes[i]);
    }

    for (i = 1; i < QTD; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maisLongo])) {
            maisLongo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[maisCurto])) {
            maisCurto = i;
        }
    }

    for (i = 1; i < QTD; i++) {
        if (tolower(nomes[i][0]) == tolower(nomes[0][0])) {
            mesmaLetra++;
        }
    }

    printf("\nNome mais longo: %s\n", nomes[maisLongo]);
    printf("Nome mais curto: %s\n", nomes[maisCurto]);
    printf("Nomes que comecam com '%c' como o primeiro: %d\n", nomes[0][0], mesmaLetra);

    return 0;
}
