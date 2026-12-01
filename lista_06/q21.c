/*Questão 21. Soma de Tempos: Defina a estrutura Tempo com horas, minutos e segundos. Crie a
função Tempo somaTempo(Tempo a, Tempo b), que devolve a soma já normalizada (60 segundos = 1
minuto, 60 minutos = 1 hora). Leia dois tempos na main() e exiba o resultado no formato
hh:mm:ss.*/

// QUESTÃO 21

#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main() {
    Tempo t1, t2, total;

    printf("Tempo 1 (h m s): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);
    printf("Tempo 2 (h m s): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    total = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", total.horas, total.minutos, total.segundos);

    return 0;
}

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos + r.segundos / 60;
    r.segundos = r.segundos % 60;

    r.horas = a.horas + b.horas + r.minutos / 60;
    r.minutos = r.minutos % 60;

    return r;
}
