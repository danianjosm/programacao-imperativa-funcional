/*Questão 08. Matriz Transposta: Leia uma matriz 3x4 de inteiros e gere sua transposta em uma
matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.*/

// QUESTÃO 08

#include <stdio.h>

#define LIN 3
#define COL 4

int main() {
    int original[LIN][COL], transposta[COL][LIN];
    int i, j;

    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("[%d][%d]: ", i, j);
            scanf("%d", &original[i][j]);
            transposta[j][i] = original[i][j];
        }
    }

    printf("\nOriginal (3x4):\n");
    for (i = 0; i < LIN; i++) {
        for (j = 0; j < COL; j++) {
            printf("%5d", original[i][j]);
        }
        printf("\n");
    }

    printf("\nTransposta (4x3):\n");
    for (i = 0; i < COL; i++) {
        for (j = 0; j < LIN; j++) {
            printf("%5d", transposta[i][j]);
        }
        printf("\n");
    }

    return 0;
}
