#include <stdio.h>

int main(){
    float distancia;
    float litros;
    float consumo;

    printf("Digite a distancia percorrida (km): ");
    scanf("%f", &distancia);

    printf("Digite a quantidade de litros consumidos: ");
    scanf("%f", &litros);

    consumo = distancia / litros;

    if (consumo < 8.0f)
    {
        printf("\nVenda o carro\n");
    }
    else if (consumo <= 14.0f)
    {
        printf("\nEconomico\n");
    }
    else
    {
        printf("\nSuper economico\n");
    }
}