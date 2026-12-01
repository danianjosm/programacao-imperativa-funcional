/*Questão 02. Vetor Invertido com Controle de Limite: Leia números inteiros e guarde-os em um
vetor de 15 posições (#define TAMANHO 15), parando quando o usuário digitar 0 ou quando o vetor
estiver cheio. Nesse último caso, exiba a mensagem "BUFFER LOTADO". Ao final, imprima os valores
na ordem inversa à da leitura.*/

// QUESTÃO 02

#include <stdio.h>

#define TAMANHO 15

int main() {
    int vet[TAMANHO], num, n = 0, i;

    do {
        printf("Numero: ");
        scanf("%d", &num);
        if (num != 0) {
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nValores na ordem inversa:\n");
    for (i = n - 1; i >= 0; i--) {
        printf("%d ", vet[i]);
    }
    printf("\n");

    return 0;
}
