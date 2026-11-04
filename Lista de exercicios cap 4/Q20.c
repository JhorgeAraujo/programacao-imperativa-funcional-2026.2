#include <stdio.h>
#include <math.h>

int main(){
    float a, b, c;
    float delta;
    float x1, x2;

    printf("Digite o coeficiente a: ");
    scanf("%f", &a);

    if (a == 0.0f)
    {
        printf("\nO coeficiente 'a' deve ser diferente de zero para uma equacao do segundo grau.\n");
        return 1;
    }

    printf("Digite o coeficiente b: ");
    scanf("%f", &b);

    printf("Digite o coeficiente c: ");
    scanf("%f", &c);

    delta = (b * b) - (4.0f * a * c);

    if (delta < 0.0f)
    {
        printf("\nA equacao nao possui raizes reais.\n");
    }
    else if (delta == 0.0f)
    {
        x1 = -b / (2.0f * a);
        printf("\nRaiz unica: x = %.2f\n", x1);
    }
    else
    {
        x1 = (-b + sqrtf(delta)) / (2.0f * a);
        x2 = (-b - sqrtf(delta)) / (2.0f * a);
        printf("\nRaizes reais distintas:\nx1 = %.2f\nx2 = %.2f\n", x1, x2);
    }
}