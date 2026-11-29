#include <stdio.h>
#include <stdlib.h>

#define LOJAS 4
#define PRODUTOS 3

int main() {
    int vendas[LOJAS][PRODUTOS];
    int i, j, totalLoja, totalProduto, maiorTotal = -1, produtoMaisVendido = 0;

    for (i = 0; i < LOJAS; i++) {
        printf("\nLoja %d\n", i + 1);
        for (j = 0; j < PRODUTOS; j++) {
            printf("Quantidade vendida do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    // Soma por linha: total de cada loja
    printf("\nTotal vendido por loja:\n");
    for (i = 0; i < LOJAS; i++) {
        totalLoja = 0;
        for (j = 0; j < PRODUTOS; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Loja %d: %d unidades\n", i + 1, totalLoja);
    }

    // Soma por coluna: total de cada produto (em empate, fica o primeiro)
    for (j = 0; j < PRODUTOS; j++) {
        totalProduto = 0;
        for (i = 0; i < LOJAS; i++) {
            totalProduto += vendas[i][j];
        }

        if (totalProduto > maiorTotal) {
            maiorTotal = totalProduto;
            produtoMaisVendido = j;
        }
    }

    printf("\nProduto mais vendido na rede: produto %d (%d unidades)\n",
           produtoMaisVendido + 1, maiorTotal);

    system("PAUSE");
    return 0;
}
