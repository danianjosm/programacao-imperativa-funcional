/*Questão 24. Controle de Dieta: Crie a estrutura Dieta com o nome do alimento, o peso da porção
(g) e o número de calorias. Leia 5 alimentos em um vetor de estruturas e exiba a lista, o total
de calorias da refeição e o alimento mais calórico.*/

// QUESTÃO 24

#include <stdio.h>

#define QTD 5

typedef struct {
    char nome[40];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta refeicao[QTD];
    int i, total = 0, maisCalorico = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nAlimento %d\n", i + 1);
        printf("Nome: ");
        scanf(" %39[^\n]", refeicao[i].nome);
        printf("Peso da porcao (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%d", &refeicao[i].calorias);
    }

    printf("\n%-20s %10s %10s\n", "Alimento", "Peso (g)", "Calorias");
    for (i = 0; i < QTD; i++) {
        printf("%-20s %10.1f %10d\n", refeicao[i].nome, refeicao[i].peso, refeicao[i].calorias);
        total += refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[maisCalorico].calorias) {
            maisCalorico = i;
        }
    }

    printf("\nTotal de calorias: %d\n", total);
    printf("Mais calorico: %s (%d cal)\n", refeicao[maisCalorico].nome, refeicao[maisCalorico].calorias);

    return 0;
}
