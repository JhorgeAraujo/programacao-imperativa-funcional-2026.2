#include <stdio.h>

int soma(int a, int b);

int main(){
    int num1;
    int num2;
    int resultado;

    printf("Digite 2 numeros inteiros:\n");
    scanf("%d %d", &num1, &num2);

    resultado = soma(num1, num2);

    printf("%d\n", resultado);
}

int soma(int a, int b)
{
    return a + b;
}