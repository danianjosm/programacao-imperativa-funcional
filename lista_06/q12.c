/*Questão 12. Jogo da Velha (questão avançada): Represente o tabuleiro com uma matriz char
tab[3][3] iniciada com espaços. Dois jogadores (X e O) se alternam informando linha e coluna
(de 0 a 2), rejeitando posições já ocupadas ou fora do tabuleiro. Após cada jogada, imprima o
tabuleiro e use uma função para verificar se houve vencedor (linha, coluna ou diagonal) ou
empate.*/

// QUESTÃO 12

#include <stdio.h>

void imprimirTabuleiro(char tab[3][3]);
char verificarResultado(char tab[3][3], int jogadas);

int main() {
    char tab[3][3];
    char jogador = 'X', resultado = ' ';
    int i, j, linha, coluna, jogadas = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    imprimirTabuleiro(tab);

    while (resultado == ' ') {
        printf("Jogador %c, linha e coluna (0 a 2): ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao fora do tabuleiro, tente de novo.\n");
            continue;
        }
        if (tab[linha][coluna] != ' ') {
            printf("Posicao ocupada, tente de novo.\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        jogadas++;
        imprimirTabuleiro(tab);

        resultado = verificarResultado(tab, jogadas);
        jogador = (jogador == 'X') ? 'O' : 'X';
    }

    if (resultado == 'E') {
        printf("Empate!\n");
    } else {
        printf("Jogador %c venceu!\n", resultado);
    }

    return 0;
}

void imprimirTabuleiro(char tab[3][3]) {
    int i;
    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
    printf("\n");
}

char verificarResultado(char tab[3][3], int jogadas) {
    int i;

    for (i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return tab[i][0];
        }
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return tab[0][i];
        }
    }

    if (tab[1][1] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return tab[1][1];
    }
    if (tab[1][1] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return tab[1][1];
    }

    if (jogadas == 9) {
        return 'E';
    }

    return ' ';
}
