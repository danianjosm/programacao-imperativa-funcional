/*Questão 15. Minhas Próprias Funções de String: Sem usar as funções de string.h, implemente
int meuStrlen(char s[]), void inverte(char s[]), que inverte a string no próprio vetor, e
void removeChar(char s[], int pos), que remove o caractere da posição pos deslocando os
seguintes para a esquerda. Teste as três na main() com uma string lida pelo usuário.*/

// QUESTÃO 15

#include <stdio.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main() {
    char texto[100];
    int posicao;

    printf("Digite uma string: ");
    scanf(" %99[^\n]", texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    inverte(texto);
    printf("Posicao do caractere a remover (0 a %d): ", meuStrlen(texto) - 1);
    scanf("%d", &posicao);

    removeChar(texto, posicao);
    printf("Depois de remover: %s\n", texto);

    return 0;
}

int meuStrlen(char s[]) {
    int i = 0;
    while (s[i] != '\0') {
        i++;
    }
    return i;
}

void inverte(char s[]) {
    int inicio = 0, fim = meuStrlen(s) - 1;
    char aux;

    while (inicio < fim) {
        aux = s[inicio];
        s[inicio] = s[fim];
        s[fim] = aux;
        inicio++;
        fim--;
    }
}

void removeChar(char s[], int pos) {
    int i;

    if (pos < 0 || pos >= meuStrlen(s)) {
        printf("Posicao invalida\n");
        return;
    }

    for (i = pos; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}
