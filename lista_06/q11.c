/*Questão 11. Ocupação de um Condomínio (Matriz 3D): Declare int ocup[3][2][4], representando 3
blocos, 2 andares por bloco e 4 apartamentos por andar, em que cada posição guarda o número de
moradores. Leia os valores e exiba o total de moradores de cada bloco e o total geral do
condomínio.*/

// QUESTÃO 11

#include <stdio.h>

#define BLOCOS 3
#define ANDARES 2
#define APTOS 4

int main() {
    int ocup[BLOCOS][ANDARES][APTOS];
    int b, a, ap, totalBloco, totalGeral = 0;

    for (b = 0; b < BLOCOS; b++) {
        for (a = 0; a < ANDARES; a++) {
            for (ap = 0; ap < APTOS; ap++) {
                printf("Bloco %d, andar %d, apto %d: ", b + 1, a + 1, ap + 1);
                scanf("%d", &ocup[b][a][ap]);
            }
        }
    }

    printf("\n");
    for (b = 0; b < BLOCOS; b++) {
        totalBloco = 0;
        for (a = 0; a < ANDARES; a++) {
            for (ap = 0; ap < APTOS; ap++) {
                totalBloco += ocup[b][a][ap];
            }
        }
        printf("Bloco %d: %d moradores\n", b + 1, totalBloco);
        totalGeral += totalBloco;
    }

    printf("Total do condominio: %d moradores\n", totalGeral);

    return 0;
}
