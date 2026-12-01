/*Questão 05. Funções que Recebem Vetores: Crie as funções int somaVetor(int v[], int n),
int maiorValor(int v[], int n) e int buscaValor(int v[], int n, int x), esta última devolvendo
a posição da primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8
inteiros, chame as três funções e exiba os resultados.*/

// QUESTÃO 05

#include <stdio.h>

#define TAM 8

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    int vetor[TAM], i, procurado, posicao;

    for (i = 0; i < TAM; i++) {
        printf("Valor %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    printf("Valor a buscar: ");
    scanf("%d", &procurado);

    printf("\nSoma: %d\n", somaVetor(vetor, TAM));
    printf("Maior valor: %d\n", maiorValor(vetor, TAM));

    posicao = buscaValor(vetor, TAM, procurado);
    if (posicao == -1) {
        printf("%d nao esta no vetor\n", procurado);
    } else {
        printf("%d esta na posicao %d\n", procurado, posicao);
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int i, soma = 0;
    for (i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int i, maior = v[0];
    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    int i;
    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}
