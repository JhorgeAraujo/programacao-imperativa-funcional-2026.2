#include <stdio.h>

int main() {
    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, dias_passados = 0, dias_restantes;

    printf("Digite o dia e o mes: ");
    scanf("%d %d", &dia, &mes);

    for (int i = 0; i < mes - 1; i++)
    {
        dias_passados += dmes[i];
    }
    dias_passados += dia;

    dias_restantes = 365 - dias_passados;

    printf("Dias passados desde 1 de janeiro: %d\n", dias_passados);
    printf("Dias restantes para o fim do ano: %d\n", dias_restantes);

    return 0;
}