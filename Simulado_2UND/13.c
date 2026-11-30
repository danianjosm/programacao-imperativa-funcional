#include <stdio.h>

int main() {
    int vendas[4][3];
    int total_por_produto[3] = {0, 0, 0};
    int loja, produto, total_da_loja, produto_mais_vendido = 0;

    for (loja = 0; loja < 4; loja++) {
        for (produto = 0; produto < 3; produto++) {
            printf("Loja %d, produto %d: ", loja + 1, produto + 1);
            scanf("%d", &vendas[loja][produto]);
        }
    }

    for (loja = 0; loja < 4; loja++) {
        total_da_loja = 0;
        for (produto = 0; produto < 3; produto++) {
            total_da_loja = total_da_loja + vendas[loja][produto];
            total_por_produto[produto] = total_por_produto[produto] + vendas[loja][produto];
        }
        printf("Total vendido pela loja %d: %d\n", loja + 1, total_da_loja);
    }

    for (produto = 1; produto < 3; produto++) {
        if (total_por_produto[produto] > total_por_produto[produto_mais_vendido]) {
            produto_mais_vendido = produto;
        }
    }

    printf("Produto mais vendido na rede: produto %d (%d unidades)\n",
           produto_mais_vendido + 1, total_por_produto[produto_mais_vendido]);

    return 0;
}
