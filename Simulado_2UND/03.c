#include <stdio.h>

int main() {
    int idade, dia_da_semana;
    float valor_ingresso = 40.0;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 = Domingo ... 7 = Sabado): ");
    scanf("%d", &dia_da_semana);

    if (dia_da_semana == 4 || idade < 12 || idade > 60) {
        valor_ingresso = valor_ingresso / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor_ingresso);
    return 0;
}
