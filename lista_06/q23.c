/*Questão 23. Estacionamento: Defina a estrutura Hora (hora e minuto) e a estrutura Veiculo
(placa, entrada e saída, ambas do tipo Hora). A tarifa é de R$ 5,00 por hora, e cada fração de
hora é cobrada como hora cheia. Leia os dados de um veículo, calcule o tempo de permanência com
uma função e exiba o valor a pagar.*/

// QUESTÃO 23

#include <stdio.h>

#define TARIFA 5.0

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int permanenciaMinutos(Veiculo v);

int main() {
    Veiculo carro;
    int minutos, horasCobradas;

    printf("Placa: ");
    scanf("%9s", carro.placa);
    printf("Entrada (hh mm): ");
    scanf("%d %d", &carro.entrada.hora, &carro.entrada.minuto);
    printf("Saida (hh mm): ");
    scanf("%d %d", &carro.saida.hora, &carro.saida.minuto);

    minutos = permanenciaMinutos(carro);

    if (minutos < 0) {
        printf("A saida nao pode ser antes da entrada\n");
        return 1;
    }

    horasCobradas = minutos / 60;
    if (minutos % 60 != 0) {
        horasCobradas++;
    }

    printf("\nVeiculo %s\n", carro.placa);
    printf("Permanencia: %dh%02dmin\n", minutos / 60, minutos % 60);
    printf("Horas cobradas: %d\n", horasCobradas);
    printf("Valor a pagar: R$ %.2f\n", horasCobradas * TARIFA);

    return 0;
}

int permanenciaMinutos(Veiculo v) {
    int entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int saida = v.saida.hora * 60 + v.saida.minuto;
    return saida - entrada;
}
