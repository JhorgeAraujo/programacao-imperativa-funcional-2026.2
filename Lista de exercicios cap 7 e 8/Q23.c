#include <stdio.h>

typedef struct
{
    int hora;
    int minuto;
} Hora;

typedef struct
{
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int calcularMinutos(Veiculo v)
{
    int total_entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int total_saida = v.saida.hora * 60 + v.saida.minuto;
    return total_saida - total_entrada;
}

int main() {
    Veiculo v;
    int minutos_totais, horas_cobradas;
    float valor;

    printf("Digite a placa do veiculo: ");
    scanf("%s", v.placa);

    printf("Digite a hora e minuto de entrada (hh mm): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Digite a hora e minuto de saida (hh mm): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos_totais = calcularMinutos(v);
    horas_cobradas = minutos_totais / 60;
    if (minutos_totais % 60 > 0)
    {
        horas_cobradas++;
    }

    valor = horas_cobradas * 5.0;

    printf("\nPlaca: %s\n", v.placa);
    printf("Tempo de permanencia: %d minutos (%d hora(s) cobrada(s))\n", minutos_totais, horas_cobradas);
    printf("Valor a pagar: R$ %.2f\n", valor);

    return 0;
}