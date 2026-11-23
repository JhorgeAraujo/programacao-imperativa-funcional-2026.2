#include <stdio.h>
#include <stdlib.h>

float calculaSubtotal(float preco, int quantidade);
float aplicaDesconto(float valor, int opcaoPagamento);
float calculaTroco(float total, float pago);

int main(){
    system("clear");

    float preco, subtotal, total, pago, troco;
    int quantidade, opcaoPagamento;

    printf("Digite o preco do produto: ");
    scanf("%f", &preco);

    printf("Digite a quantidade: ");
    scanf("%d", &quantidade);

    printf("Forma de pagamento (1 - A vista | 2 - A prazo): ");
    scanf("%d", &opcaoPagamento);

    subtotal = calculaSubtotal(preco, quantidade);
    total = aplicaDesconto(subtotal, opcaoPagamento);

    printf("\nSubtotal: R$ %.2f\n", subtotal);
    printf("Total a pagar: R$ %.2f\n", total);

    printf("\nDigite o valor pago: ");
    scanf("%f", &pago);

    if (pago < total)
    {
        printf("Valor pago insuficiente. Faltam R$ %.2f\n", total - pago);
    }
    else
    {
        troco = calculaTroco(total, pago);
        printf("Troco: R$ %.2f\n", troco);
    }
}

float calculaSubtotal(float preco, int quantidade){
    return preco * quantidade;
}

float aplicaDesconto(float valor, int opcaoPagamento){
    if (opcaoPagamento == 1)
    {
        return valor * 0.90f;
    }
    return valor;
}

float calculaTroco(float total, float pago){
    return pago - total;
}
