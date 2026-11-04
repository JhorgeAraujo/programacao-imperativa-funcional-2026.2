#include <stdio.h>

int main(){
    int a, b, c;

    printf("Digite o primeiro angulo: ");
    scanf("%d", &a);

    printf("Digite o segundo angulo: ");
    scanf("%d", &b);

    printf("Digite o terceiro angulo: ");
    scanf("%d", &c);

    if (a > 0 && b > 0 && c > 0 && (a + b + c == 180))
    {
        if (a == 90 || b == 90 || c == 90)
        {
            printf("\nTriangulo Retangulo\n");
        }
        else if (a > 90 || b > 90 || c > 90)
        {
            printf("\nTriangulo Obtusangulo\n");
        }
        else
        {
            printf("\nTriangulo Acutangulo\n");
        }
    }
    else
    {
        printf("\nErro: Os angulos nao formam um triangulo valido!\n");
    }
}