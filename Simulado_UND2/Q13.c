#include <stdio.h>
#include <stdlib.h>

int main(){
    system("clear");

    int vendas[4][3];
    int totalLoja[4] = {0};
    int totalProduto[3] = {0};

    for (int i = 0; i < 4; i++) 
    {
        printf("--- Loja %d ---\n", i + 1);
        for (int j = 0; j < 3; j++) 
        {
            printf("Quantidade vendida do Produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);

            totalLoja[i] += vendas[i][j];
            totalProduto[j] += vendas[i][j];
        }
    }

    printf("\n=== Total Vendido por Loja ===\n");
    for (int i = 0; i < 4; i++)
    {
        printf("Loja %d: %d unidades\n", i + 1, totalLoja[i]);
    }

    int maiorVenda = totalProduto[0];
    int prodMaisVendido = 0;

    for (int j = 1; j < 3; j++)
    {
        if (totalProduto[j] > maiorVenda)
        {
            maiorVenda = totalProduto[j];
            prodMaisVendido = j;
        }
    }

    printf("\n=== Produto Mais Vendido na Rede ===\n");
    printf("Produto %d (indice %d) com %d unidades vendidas.\n", prodMaisVendido + 1, prodMaisVendido, maiorVenda);
}