#include <stdio.h>

int maior(int a, int b);

int main(){
    int num1, num2, resultado;
    printf("Escreva 2 numeros inteiros:\n");
    scanf(" %d %d", &num1, &num2);

    resultado = maior(num1, num2);

    printf("%d", resultado);
}

int maior(int a, int b){
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}