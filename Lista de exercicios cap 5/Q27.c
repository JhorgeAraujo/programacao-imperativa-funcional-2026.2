#include <stdio.h>
#include <stdlib.h>

float celsiusParaFahrenheit(float c){
    return (c * 9.0f / 5.0f) + 32.0f;
}

float celsiusParaKelvin(float c){
    return c + 273.15f;
}

float fahrenheitParaCelsius(float f){
    return (f - 32.0f) * 5.0f / 9.0f;
}

float kelvinParaCelsius(float k){
    return k - 273.15f;
}

int main(){
    system("clear");

    int opcao;
    float temp, resultado;

    printf("Escolha a conversao:\n");
    printf("1 - Celsius para Fahrenheit\n");
    printf("2 - Celsius para Kelvin\n");
    printf("3 - Fahrenheit para Celsius\n");
    printf("4 - Kelvin para Celsius\n");
    printf("Opcao: ");
    scanf("%d", &opcao);

    if (opcao < 1 || opcao > 4)
    {
        printf("Opcao invalida.\n");
        return 1;
    }

    printf("Digite a temperatura: ");
    scanf("%f", &temp);

    switch (opcao)
    {
        case 1:
            resultado = celsiusParaFahrenheit(temp);
            printf("Resultado: %.2f F\n", resultado);
            break;
        case 2:
            resultado = celsiusParaKelvin(temp);
            printf("Resultado: %.2f K\n", resultado);
            break;
        case 3:
            resultado = fahrenheitParaCelsius(temp);
            printf("Resultado: %.2f C\n", resultado);
            break;
        case 4:
            resultado = kelvinParaCelsius(temp);
            printf("Resultado: %.2f C\n", resultado);
            break;
    }
}