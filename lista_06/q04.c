/*Questão 04. Dias Corridos no Ano: Inicialize o vetor int dmes[12] = {31,28,31,30,31,30,31,31,
30,31,30,31}. Leia uma data (dia e mês, desconsiderando anos bissextos) e informe quantos dias
se passaram desde 1º de janeiro até essa data e quantos dias faltam para o fim do ano.*/

// QUESTÃO 04

#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, corridos = 0;

    printf("Dia: ");
    scanf("%d", &dia);
    printf("Mes: ");
    scanf("%d", &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Data invalida\n");
        return 1;
    }

    for (i = 0; i < mes - 1; i++) {
        corridos += dmes[i];
    }
    corridos += dia;

    printf("Dias corridos desde 1 de janeiro: %d\n", corridos);
    printf("Dias que faltam para o fim do ano: %d\n", 365 - corridos);

    return 0;
}
