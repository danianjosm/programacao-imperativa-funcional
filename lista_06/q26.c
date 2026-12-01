/*Questão 26. Pedidos e Status: Defina typedef enum { PENDENTE, PAGO, ENTREGUE } Status e a
estrutura Pedido (código, valor e status). Leia 6 pedidos em um vetor, mude o status de um
pedido informado pelo usuário e exiba ao final quantos pedidos e qual valor total existem em
cada status.*/

// QUESTÃO 26

#include <stdio.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[QTD];
    char *nomes[] = {"PENDENTE", "PAGO", "ENTREGUE"};
    int quantidade[3] = {0};
    float total[3] = {0};
    int i, codigo, novo, achou = 0;

    for (i = 0; i < QTD; i++) {
        printf("\nPedido %d\n", i + 1);
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        printf("Status (0 PENDENTE, 1 PAGO, 2 ENTREGUE): ");
        scanf("%d", &novo);
        pedidos[i].status = (novo >= PENDENTE && novo <= ENTREGUE) ? novo : PENDENTE;
    }

    printf("\nCodigo do pedido que vai mudar de status: ");
    scanf("%d", &codigo);

    for (i = 0; i < QTD; i++) {
        if (pedidos[i].codigo == codigo) {
            printf("Novo status (0 PENDENTE, 1 PAGO, 2 ENTREGUE): ");
            scanf("%d", &novo);
            if (novo >= PENDENTE && novo <= ENTREGUE) {
                pedidos[i].status = novo;
            } else {
                printf("Status invalido, nada mudou\n");
            }
            achou = 1;
            break;
        }
    }

    if (!achou) {
        printf("Pedido %d nao encontrado\n", codigo);
    }

    for (i = 0; i < QTD; i++) {
        quantidade[pedidos[i].status]++;
        total[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n");
    for (i = PENDENTE; i <= ENTREGUE; i++) {
        printf("%-9s %d pedidos, total R$ %.2f\n", nomes[i], quantidade[i], total[i]);
    }

    return 0;
}
