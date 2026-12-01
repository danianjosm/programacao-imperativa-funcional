/*Questão 09. Notas por Aluno e por Prova: Use uma matriz float notas[5][4] (5 alunos, 4 provas)
e as funções void lerNotas(float m[][4], int alunos), float mediaAluno(float m[][4], int aluno)
e float mediaProva(float m[][4], int alunos, int prova). Na main(), leia as notas e exiba a
média de cada aluno e a média de cada prova.*/

// QUESTÃO 09

#include <stdio.h>

#define ALUNOS 5
#define PROVAS 4

void lerNotas(float m[][4], int alunos);
float mediaAluno(float m[][4], int aluno);
float mediaProva(float m[][4], int alunos, int prova);

int main() {
    float notas[ALUNOS][PROVAS];
    int i;

    lerNotas(notas, ALUNOS);

    printf("\n");
    for (i = 0; i < ALUNOS; i++) {
        printf("Media do aluno %d: %.2f\n", i + 1, mediaAluno(notas, i));
    }

    printf("\n");
    for (i = 0; i < PROVAS; i++) {
        printf("Media da prova %d: %.2f\n", i + 1, mediaProva(notas, ALUNOS, i));
    }

    return 0;
}

void lerNotas(float m[][4], int alunos) {
    int i, j;
    for (i = 0; i < alunos; i++) {
        for (j = 0; j < PROVAS; j++) {
            printf("Aluno %d, prova %d: ", i + 1, j + 1);
            scanf("%f", &m[i][j]);
        }
    }
}

float mediaAluno(float m[][4], int aluno) {
    float soma = 0;
    int j;
    for (j = 0; j < PROVAS; j++) {
        soma += m[aluno][j];
    }
    return soma / PROVAS;
}

float mediaProva(float m[][4], int alunos, int prova) {
    float soma = 0;
    int i;
    for (i = 0; i < alunos; i++) {
        soma += m[i][prova];
    }
    return soma / alunos;
}
