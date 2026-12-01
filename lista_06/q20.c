/*Questão 20. Cadastro de Aluno: Defina, com typedef struct, o tipo Aluno com nome (string),
matrícula (int) e duas notas (float). Leia os dados de um aluno, calcule a média e informe
"Aprovado" (média >= 7), "Final" (entre 4 e 7) ou "Reprovado".*/

// QUESTÃO 20

#include <stdio.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota1, nota2;
} Aluno;

int main() {
    Aluno aluno;
    float media;

    printf("Nome: ");
    scanf(" %49[^\n]", aluno.nome);
    printf("Matricula: ");
    scanf("%d", &aluno.matricula);
    printf("Nota 1: ");
    scanf("%f", &aluno.nota1);
    printf("Nota 2: ");
    scanf("%f", &aluno.nota2);

    media = (aluno.nota1 + aluno.nota2) / 2;

    printf("\n%s (matricula %d)\n", aluno.nome, aluno.matricula);
    printf("Media: %.2f\n", media);

    if (media >= 7) {
        printf("Aprovado\n");
    } else if (media >= 4) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }

    return 0;
}
