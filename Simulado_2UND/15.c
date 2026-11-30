#include <stdio.h>
#include <string.h>

int main() {
    char convidados[5][30];
    char nome_procurado[30];
    int posicao, encontrado = 0;

    for (posicao = 0; posicao < 5; posicao++) {
        printf("Nome do convidado %d: ", posicao + 1);
        scanf(" %29[^\n]", convidados[posicao]);
    }

    printf("Digite o nome a procurar: ");
    scanf(" %29[^\n]", nome_procurado);

    for (posicao = 0; posicao < 5; posicao++) {
        if (strcmp(convidados[posicao], nome_procurado) == 0) {
            printf("%s esta na lista, na posicao %d.\n", nome_procurado, posicao + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("%s nao esta na lista.\n", nome_procurado);
    }

    return 0;
}
