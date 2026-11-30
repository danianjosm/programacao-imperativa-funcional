#include <stdio.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main() {
    Horario inicio, fim;
    int duracao_em_minutos;

    printf("Horario de inicio (hora minuto): ");
    scanf("%d %d", &inicio.hora, &inicio.minuto);
    printf("Horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    duracao_em_minutos = duracao(inicio, fim);

    printf("Duracao: %d minutos\n", duracao_em_minutos);
    printf("Duracao: %dh%02dmin\n", duracao_em_minutos / 60, duracao_em_minutos % 60);

    return 0;
}

int duracao(Horario ini, Horario fim) {
    return (fim.hora * 60 + fim.minuto) - (ini.hora * 60 + ini.minuto);
}
