/*Questão 14. Palíndromo: Crie a função int ehPalindromo(char s[]) que devolve 1 se a string for
um palíndromo (por exemplo "arara", "radar") e 0 caso contrário. Na main(), leia uma palavra e
informe o resultado.*/

// QUESTÃO 14

#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]);

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra)) {
        printf("\"%s\" e palindromo\n", palavra);
    } else {
        printf("\"%s\" nao e palindromo\n", palavra);
    }

    return 0;
}

int ehPalindromo(char s[]) {
    int inicio = 0, fim = strlen(s) - 1;

    while (inicio < fim) {
        if (s[inicio] != s[fim]) {
            return 0;
        }
        inicio++;
        fim--;
    }

    return 1;
}
