#include <stdio.h>

int main(){
    int horas;
    float valor_total = 0.0f;

    printf("Digite o numero de horas inteiras: ");
    scanf("%d", &horas);

    if (horas <= 0)
    {
        printf("\nTempo invalido!\n");
        return 0;
    }

    if (horas <= 2)
    {
        valor_total = horas * 2.00f;
    }
    else if (horas <= 4)
    {
        valor_total = (2 * 2.00f) + ((horas - 2) * 2.50f);
    }
    else
    {
        valor_total = (2 * 2.00f) + (2 * 2.50f) + ((horas - 4) * 3.00f);
    }

    printf("\nTempo total: %d hora(s)\n", horas);
    printf("Valor final cobrado: R$ %.2f\n", valor_total);
}