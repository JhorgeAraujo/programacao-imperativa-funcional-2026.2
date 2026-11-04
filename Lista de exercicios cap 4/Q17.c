#include <stdio.h>

int main(){
    float valor_total;
    int opcao;
    float valor_final;
    float parcela;
    float comissao;

    printf("Digite o valor total da compra: R$ ");
    scanf("%f", &valor_total);

    printf("Opcoes de pagamento:\n");
    printf("1 - A Vista (10%% de desconto)\n");
    printf("2 - Parcelado em 3x sem juros\n");
    printf("Escolha a opcao (1 ou 2): ");
    scanf("%d", &opcao);

    if (opcao == 1)
    {
        valor_final = valor_total * 0.90f;
        comissao = valor_final * 0.05f;

        printf("\nValor final a pagar (com desconto): R$ %.2f\n", valor_final);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    }
    else if (opcao == 2)
    {
        parcela = valor_total / 3.0f;
        comissao = valor_total * 0.05f;

        printf("\nValor de cada parcela (3x): R$ %.2f\n", parcela);
        printf("Comissao do vendedor: R$ %.2f\n", comissao);
    }
    else
    {
        printf("\nOpcao invalida!\n");
    }
}