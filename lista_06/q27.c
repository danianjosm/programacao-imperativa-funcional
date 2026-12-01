/*Questão 27. Dado Genérico com Union: Defina typedef union { int i; float f; char c; } Valor e a
estrutura Registro, que contém um campo tipo (enum com INTEIRO, REAL e CARACTERE) e um campo
Valor. Leia 3 registros, escolhendo o tipo de cada um, e imprima-os usando o campo correto.
Exiba também sizeof(Valor) e explique em um comentário por que é esse o tamanho.*/

// QUESTÃO 27

#include <stdio.h>

#define QTD 3

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro registros[QTD];
    int i, escolha;

    for (i = 0; i < QTD; i++) {
        printf("\nRegistro %d, tipo (0 INTEIRO, 1 REAL, 2 CARACTERE): ", i + 1);
        scanf("%d", &escolha);

        switch (escolha) {
            case INTEIRO:
                registros[i].tipo = INTEIRO;
                printf("Valor inteiro: ");
                scanf("%d", &registros[i].valor.i);
                break;
            case REAL:
                registros[i].tipo = REAL;
                printf("Valor real: ");
                scanf("%f", &registros[i].valor.f);
                break;
            case CARACTERE:
                registros[i].tipo = CARACTERE;
                printf("Caractere: ");
                scanf(" %c", &registros[i].valor.c);
                break;
            default:
                printf("Tipo invalido, tente de novo\n");
                i--;
        }
    }

    printf("\n");
    for (i = 0; i < QTD; i++) {
        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Registro %d: INTEIRO = %d\n", i + 1, registros[i].valor.i);
                break;
            case REAL:
                printf("Registro %d: REAL = %.2f\n", i + 1, registros[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d: CARACTERE = %c\n", i + 1, registros[i].valor.c);
                break;
        }
    }

    /* sizeof(Valor) e 4 porque todos os campos de uma union dividem o mesmo espaco de memoria.
       A union ocupa o tamanho do seu MAIOR campo: int (4 bytes) e float (4 bytes) empatam e o
       char (1 byte) cabe dentro deles. So um campo guarda valor de cada vez. */
    printf("\nsizeof(Valor) = %d bytes\n", (int) sizeof(Valor));

    return 0;
}
