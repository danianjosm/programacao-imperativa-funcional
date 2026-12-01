/*Questão 13. Contador de Vogais e Consoantes: Leia uma frase com gets() e utilize strlen() para
percorrê-la. Exiba a quantidade de vogais, de consoantes e de espaços. Considere letras
maiúsculas e minúsculas.*/

// QUESTÃO 13

#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char frase[200], letra;
    int i, tamanho, vogais = 0, consoantes = 0, espacos = 0;

    printf("Digite uma frase: ");
    gets(frase);

    tamanho = strlen(frase);

    for (i = 0; i < tamanho; i++) {
        letra = tolower(frase[i]);

        if (letra == ' ') {
            espacos++;
        } else if (letra == 'a' || letra == 'e' || letra == 'i' || letra == 'o' || letra == 'u') {
            vogais++;
        } else if (letra >= 'a' && letra <= 'z') {
            consoantes++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espacos: %d\n", espacos);

    return 0;
}
