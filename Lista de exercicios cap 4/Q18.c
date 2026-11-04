#include <stdio.h>

int main(){
    int opcao;
    float temp_entrada;
    float temp_convertida;

    printf("--- Conversor de Escalas Termometricas ---\n");
    printf("1. Celsius para Fahrenheit\n");
    printf("2. Celsius para Kelvin\n");
    printf("3. Fahrenheit para Celsius\n");
    printf("4. Kelvin para Celsius\n");
    printf("Escolha uma opcao (1-4): ");
    scanf("%d", &opcao);

    printf("Digite a temperatura de entrada: ");
    scanf("%f", &temp_entrada);

    switch (opcao)
    {
        case 1:
            temp_convertida = (temp_entrada * 1.8f) + 32.0f;
            printf("\n%.2f C = %.2f F\n", temp_entrada, temp_convertida);
            break;

        case 2:
            temp_convertida = temp_entrada + 273.15f;
            printf("\n%.2f C = %.2f K\n", temp_entrada, temp_convertida);
            break;

        case 3:
            temp_convertida = (temp_entrada - 32.0f) / 1.8f;
            printf("\n%.2f F = %.2f C\n", temp_entrada, temp_convertida);
            break;

        case 4:
            temp_convertida = temp_entrada - 273.15f;
            printf("\n%.2f K = %.2f C\n", temp_entrada, temp_convertida);
            break;

        default:
            printf("\nOpcao invalida!\n");
            break;
    }
}