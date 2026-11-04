#include <stdio.h>

int main(){
    float A, B, C;

    printf("Digite o lado A: ");
    scanf("%f", &A);

    printf("Digite o lado B: ");
    scanf("%f", &B);

    printf("Digite o lado C: ");
    scanf("%f", &C);

    if (A < B + C && B < A + C && C < A + B)
    {
        if (A == B && B == C)
        {
            printf("\nTriangulo Equilatero\n");
        }
        else if (A == B || A == C || B == C)
        {
            printf("\nTriangulo Isosceles\n");
        }
        else
        {
            printf("\nTriangulo Escaleno\n");
        }
    }
    else
    {
        printf("\nErro: Os lados fornecidos nao formam um triangulo!\n");
    }
}