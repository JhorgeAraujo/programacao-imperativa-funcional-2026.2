#include <stdio.h>
#include <stdlib.h>

long potencia(int base, int expoente);

int main(){
    system("clear");

    int base, expoente;

    printf("Digite a base e o expoente: ");
    scanf("%d %d", &base, &expoente);

    if (expoente < 0)
    {
        printf("Expoente invalido. Digite um inteiro nao negativo.\n");
        return 1;
    }

    printf("%d elevado a %d = %ld\n", base, expoente, potencia(base, expoente));
}

long potencia(int base, int expoente){
    if (expoente == 0)
    {
        return 1;
    }

    return base * potencia(base, expoente - 1);
}