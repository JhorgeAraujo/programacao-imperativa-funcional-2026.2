#include <stdio.h>
#include <math.h>

int main(){
    float num;
    printf("Digite um numero: ");

    while (scanf("%f", &num) != 1)
    {
        printf("Entrada invalida! Digite apenas numeros: ");
        
        while (getchar() != '\n'); // Limpa os caracteres invalidos do buffer de entrada
    }

    if (num >= 0)
    {
        printf("a raiz quadrada de %.2f e: %.2f\n", num, sqrt(num));
    } 
    else
    {
        printf("o quadrado de %.2f e: %.2f\n", num, pow(num, 2));
    }
}