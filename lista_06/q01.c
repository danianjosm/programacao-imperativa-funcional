/*Questão 01. Notas da Turma: Declare #define TAM 10 e um vetor de float. Leia as notas de TAM
alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram com nota
acima da média.*/

// QUESTÃO 01

#include <stdio.h>

#define TAM 10

int main() {
    float notas[TAM], soma = 0, media, maior, menor;
    int i, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Nota do aluno %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];

        if (i == 0 || notas[i] > maior) {
            maior = notas[i];
        }
        if (i == 0 || notas[i] < menor) {
            menor = notas[i];
        }
    }

    media = soma / TAM;

    for (i = 0; i < TAM; i++) {
        if (notas[i] > media) {
            acima++;
        }
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %.2f\n", maior);
    printf("Menor nota: %.2f\n", menor);
    printf("Alunos acima da media: %d\n", acima);

    return 0;
}
