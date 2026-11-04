#include <stdio.h>
#include <math.h>

int main(){
    float num1, num2;
    char operacao;

    printf("=== CALCULADORA ===\n");
    printf("Escolha a operacao (+, -, x, /, ^): ");
    scanf(" %c", &operacao); 

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    switch (operacao)
    {
        case '+':
        printf("%.2f + %.2f = %.2f", num1, num2, num1 + num2);
        break;

        case '-':
        printf("%.2f - %.2f = %.2f", num1, num2, num1 - num2);
        break;

        case 'x':
        printf("%.2f x %.2f = %.2f", num1, num2, num1 * num2);
        break;
        
        case '/':
        if (num2 != 0)
        {
        printf("%.2f / %.2f = %.2f", num1, num2, num1 / num2);
        }
        else
        {
            printf("Operacao invalida");
        }
        break;

        case '^':
        printf("%.2f ^ %.2f = %.2f", num1, num2, pow(num1, num2));
        break;

        default:
        printf("Erro");
        break;

    }
}