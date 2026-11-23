#include <stdio.h>
#include <stdlib.h>

int ehPar(int n);

int main(){
    system("clear");
    
    int num, resultado;
    printf("Digite um numero inteiro: ");
    scanf("%d", &num);

    resultado = ehPar(num);

    if (resultado == 1)
    {
        printf("O numero é par");
    }
    else 
    {
        printf("O numero é impar");
    }
}

int ehPar(int n){
    if (n % 2 == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}