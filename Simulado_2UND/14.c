#include <stdio.h>

int main() {
    char mensagem[200];
    int deslocamento, posicao;

    printf("Digite a mensagem em letras maiusculas: ");
    gets(mensagem);
    printf("Digite o deslocamento k: ");
    scanf("%d", &deslocamento);

    deslocamento = deslocamento % 26;
    if (deslocamento < 0) {
        deslocamento = deslocamento + 26;
    }

    for (posicao = 0; mensagem[posicao] != '\0'; posicao++) {
        if (mensagem[posicao] >= 'A' && mensagem[posicao] <= 'Z') {
            mensagem[posicao] = 'A' + (mensagem[posicao] - 'A' + deslocamento) % 26;
        }
    }

    puts(mensagem);
    return 0;
}
