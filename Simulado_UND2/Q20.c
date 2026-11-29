#include <stdio.h>

typedef struct 
{
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim) 
{
    int inicioMinutos = ini.hora * 60 + ini.minuto;
    int fimMinutos = fim.hora * 60 + fim.minuto;
    return fimMinutos - inicioMinutos;
}

int main(){
    Horario ini, fim;

    printf("Horario de inicio (hora minuto): ");
    scanf("%d %d", &ini.hora, &ini.minuto);

    printf("Horario de fim (hora minuto): ");
    scanf("%d %d", &fim.hora, &fim.minuto);

    int totalMinutos = duracao(ini, fim);
    int horas = totalMinutos / 60;
    int minutos = totalMinutos % 60;

    printf("\nDuracao: %d minutos\n", totalMinutos);
    printf("Formato: %dh%02dmin\n", horas, minutos);
}