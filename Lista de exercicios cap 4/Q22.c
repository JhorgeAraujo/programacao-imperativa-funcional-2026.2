#include <stdio.h>

int main(){
    float valor;
    int estado;
    float imposto = 0.0f;
    float valor_final;

    printf("Digite o valor do produto: R$ ");
    scanf("%f", &valor);

    printf("Estados de destino:\n");
    printf("1 - MG (7%%)\n");
    printf("2 - SP (12%%)\n");
    printf("3 - RJ (15%%)\n");
    printf("4 - MS (8%%)\n");
    printf("Digite o codigo do estado (1-4): ");
    scanf("%d", &estado);

    switch (estado)
    {
        case 1:
            imposto = 0.07f;
            break;

        case 2:
            imposto = 0.12f;
            break;

        case 3:
            imposto = 0.15f;
            break;

        case 4:
            imposto = 0.08f;
            break;

        default:
            printf("\nErro: Codigo de estado invalido!\n");
            return 0;
    }

    valor_final = valor * (1.0f + imposto);

    printf("\nValor final com imposto: R$ %.2f\n", valor_final);
}