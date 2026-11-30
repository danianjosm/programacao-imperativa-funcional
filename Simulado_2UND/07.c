#include <stdio.h>

int ehPrimo(int n);

int main() {
    int limite, numero_atual;

    printf("Digite um numero inteiro N: ");
    scanf("%d", &limite);

    printf("Primos de 1 ate %d: ", limite);
    for (numero_atual = 1; numero_atual <= limite; numero_atual++) {
        if (ehPrimo(numero_atual)) {
            printf("%d ", numero_atual);
        }
    }
    printf("\n");

    return 0;
}

int ehPrimo(int n) {
    int divisor;

    if (n < 2) {
        return 0;
    }
    for (divisor = 2; divisor * divisor <= n; divisor++) {
        if (n % divisor == 0) {
            return 0;
        }
    }
    return 1;
}
