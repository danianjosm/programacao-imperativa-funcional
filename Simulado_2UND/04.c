#include <stdio.h>

int main() {
    int idade;
    float renda_mensal, valor_solicitado;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite a renda mensal: ");
    scanf("%f", &renda_mensal);
    printf("Digite o valor solicitado: ");
    scanf("%f", &valor_solicitado);

    if (idade >= 18 && idade <= 70 && renda_mensal >= 2000.0) {
        if (valor_solicitado <= 10 * renda_mensal) {
            printf("Emprestimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Emprestimo negado.\n");
    }

    return 0;
}
