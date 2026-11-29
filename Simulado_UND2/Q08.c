#include <stdio.h>
#include <stdlib.h>

int somaDigitos(int n);
long potencial (int base, int exp);

int main(){
    system ("clear");
    
    int base, exp, digitos, resultadoSD, resultadoP;

    printf("Digite um numero inteiro qualquer: ");
    scanf("%d", &digitos);

    resultadoSD = somaDigitos(digitos);

    printf("A somda dos digitos é: %d\n\n", resultadoSD);

    printf("digite 2 numeros inteiros: ");
    scanf("%d %d", &base, &exp);

    resultadoP = potencial(base, exp);

    printf("O resultado de %d elevado a %d é: %d", base, exp, resultadoP);
}

int somaDigitos(int n){
    if(n < 10)
    {
        return n;
    }
    else
    {
        return n % 10 + somaDigitos(n / 10);
    }
}

long potencial (int base, int exp){
    long resultado = 1;

    for(int i = 1; i <= exp; i++)
    {
        resultado *= base;
    }
    return resultado;
}







