#include <stdio.h>

int main(){
    float nota;
    int faltas;
    char conceito;

    printf("Digite a nota final do estudante (0.0 a 10.0): ");
    scanf("%f", &nota);

    printf("Digite o numero de faltas: ");
    scanf("%d", &faltas);

    if (nota >= 9.0f && nota <= 10.0f)
    {
        conceito = 'A';
    }
    else if (nota >= 7.5f && nota < 9.0f)
    {
        conceito = 'B';
    }
    else if (nota >= 5.0f && nota < 7.5f)
    {
        conceito = 'C';
    }
    else if (nota >= 4.0f && nota < 5.0f)
    {
        conceito = 'D';
    }
    else
    {
        conceito = 'E';
    }

    if (faltas > 20)
    {
        switch (conceito)
        {
            case 'A': conceito = 'B'; break;
            case 'B': conceito = 'C'; break;
            case 'C': conceito = 'D'; break;
            case 'D': conceito = 'E'; break;
            case 'E': conceito = 'E'; break;
        }
    }

    printf("\nConceito final: %c\n", conceito);
}