#include <stdio.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main() {
    int numero, base, expoente;

    printf("Digite um numero para somar os digitos: ");
    scanf("%d", &numero);
    printf("Soma dos digitos de %d: %d\n", numero, somaDigitos(numero));

    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);
    printf("%d elevado a %d = %ld\n", base, expoente, potencia(base, expoente));

    return 0;
}

int somaDigitos(int n) {
    if (n < 0) {
        n = -n;
    }
    if (n < 10) {
        return n;
    }
    return n % 10 + somaDigitos(n / 10);
}

long potencia(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    return base * potencia(base, exp - 1);
}
