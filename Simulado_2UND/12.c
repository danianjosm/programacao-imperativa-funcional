#include <stdio.h>
#define TAM 10

int main() {
    float temperaturas[TAM];
    float soma = 0, media, maior_temperatura;
    int dia, posicao_da_maior = 0, dias_acima_da_media = 0;

    for (dia = 0; dia < TAM; dia++) {
        printf("Temperatura maxima do dia %d: ", dia + 1);
        scanf("%f", &temperaturas[dia]);
        soma = soma + temperaturas[dia];
    }

    media = soma / TAM;
    maior_temperatura = temperaturas[0];

    for (dia = 1; dia < TAM; dia++) {
        if (temperaturas[dia] > maior_temperatura) {
            maior_temperatura = temperaturas[dia];
            posicao_da_maior = dia;
        }
    }

    for (dia = 0; dia < TAM; dia++) {
        if (temperaturas[dia] > media) {
            dias_acima_da_media++;
        }
    }

    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f (posicao %d)\n", maior_temperatura, posicao_da_maior);
    printf("Dias acima da media: %d\n", dias_acima_da_media);

    return 0;
}
