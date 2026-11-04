#include <stdio.h>

int main(){
    int valor_pagar, valor_entregue;
    int troco, restante;
    int n100, n50, n20, n10, n5, n2;

    printf("Digite o valor total a pagar: ");
    scanf("%d", &valor_pagar);

    printf("Digite o valor entregue pelo cliente: ");
    scanf("%d", &valor_entregue);

    if (valor_entregue < valor_pagar)
    {
        printf("\nErro: Valor entregue e insuficiente!\n");
        return 0;
    }

    troco = valor_entregue - valor_pagar;
    printf("\nTroco total: R$ %d\n", troco);

    restante = troco;

    n100 = restante / 100;
    restante = restante % 100;

    n50 = restante / 50;
    restante = restante % 50;

    n20 = restante / 20;
    restante = restante % 20;

    n10 = restante / 10;
    restante = restante % 10;

    n5 = restante / 5;
    restante = restante % 5;

    n2 = restante / 2;
    restante = restante % 2;

    printf("Cedulas de R$ 100: %d\n", n100);
    printf("Cedulas de R$ 50: %d\n", n50);
    printf("Cedulas de R$ 20: %d\n", n20);
    printf("Cedulas de R$ 10: %d\n", n10);
    printf("Cedulas de R$ 5: %d\n", n5);
    printf("Cedulas de R$ 2: %d\n", n2);

    if (restante > 0)
    {
        printf("Restante nao convertivel em cedulas: R$ %d\n", restante);
    }
}