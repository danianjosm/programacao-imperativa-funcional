/*Questão 06. Soma de Matrizes: Leia duas matrizes 3x3 de inteiros e armazene a soma delas em
uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas alinhadas.*/

// QUESTÃO 06

#include <stdio.h>

#define N 3

void lerMatriz(int m[N][N], char nome);
void mostrarMatriz(int m[N][N]);

int main() {
    int a[N][N], b[N][N], soma[N][N];
    int i, j;

    lerMatriz(a, 'A');
    lerMatriz(b, 'B');

    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            soma[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatriz A:\n");
    mostrarMatriz(a);
    printf("\nMatriz B:\n");
    mostrarMatriz(b);
    printf("\nA + B:\n");
    mostrarMatriz(soma);

    return 0;
}

void lerMatriz(int m[N][N], char nome) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%c[%d][%d]: ", nome, i, j);
            scanf("%d", &m[i][j]);
        }
    }
}

void mostrarMatriz(int m[N][N]) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%5d", m[i][j]);
        }
        printf("\n");
    }
}
