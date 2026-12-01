/*Questão 03. Frequência de Valores: Preencha um vetor de 30 posições com números aleatórios
entre 1 e 6 (simulando 30 lançamentos de um dado, com rand()%6+1). Use um segundo vetor de 6
posições para contar quantas vezes cada face apareceu e imprima o resultado no formato
"Face 1: X vezes".*/

// QUESTÃO 03

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define LANCAMENTOS 30
#define FACES 6

int main() {
    int lancamentos[LANCAMENTOS], contagem[FACES] = {0};
    int i;

    srand(time(NULL));

    for (i = 0; i < LANCAMENTOS; i++) {
        lancamentos[i] = rand() % 6 + 1;
        contagem[lancamentos[i] - 1]++;
    }

    printf("Lancamentos: ");
    for (i = 0; i < LANCAMENTOS; i++) {
        printf("%d ", lancamentos[i]);
    }
    printf("\n\n");

    for (i = 0; i < FACES; i++) {
        printf("Face %d: %d vezes\n", i + 1, contagem[i]);
    }

    return 0;
}
