/*Questão 10. Gerador de Jogos de Loteria: Declare int jogos[JOGOS][6] com #define JOGOS 5. Gere,
para cada linha, 6 dezenas aleatórias entre 1 e 60 usando rand()%60+1, garantindo que não haja
dezenas repetidas dentro do mesmo jogo. Ao final, imprima os jogos, um por linha.*/

// QUESTÃO 10

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define JOGOS 5
#define DEZENAS 6

int main() {
    int jogos[JOGOS][DEZENAS];
    int i, j, k, sorteada, repetida;

    srand(time(NULL));

    for (i = 0; i < JOGOS; i++) {
        j = 0;
        while (j < DEZENAS) {
            sorteada = rand() % 60 + 1;
            repetida = 0;

            for (k = 0; k < j; k++) {
                if (jogos[i][k] == sorteada) {
                    repetida = 1;
                    break;
                }
            }

            if (!repetida) {
                jogos[i][j] = sorteada;
                j++;
            }
        }
    }

    for (i = 0; i < JOGOS; i++) {
        printf("Jogo %d: ", i + 1);
        for (j = 0; j < DEZENAS; j++) {
            printf("%02d ", jogos[i][j]);
        }
        printf("\n");
    }

    return 0;
}
