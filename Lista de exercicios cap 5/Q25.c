#include <stdio.h>
#include <stdlib.h>

int mdc(int a, int b);
void simplifica(int num, int den);

int main(){
    system("clear");

    int a, b;

    printf("Digite dois inteiros positivos (numerador e denominador): ");
    scanf("%d %d", &a, &b);

    if (a <= 0 || b <= 0)
    {
        printf("Valores invalidos. Digite apenas inteiros positivos.\n");
        return 1;
    }

    printf("MDC(%d, %d) = %d\n", a, b, mdc(a, b));
    simplifica(a, b);
}

int mdc(int a, int b){
    if (b == 0)
    {
        return a;
    }
    return mdc(b, a % b);
}

void simplifica(int num, int den){
    int divisor = mdc(num, den);
    int numSimp = num / divisor;
    int denSimp = den / divisor;

    if (denSimp == 1)
    {
        printf("Fracao simplificada: %d\n", numSimp);
    }
    else
    {
        printf("Fracao simplificada: %d/%d\n", numSimp, denSimp);
    }
}