#include <stdio.h>

#define PI 3.14159

float area(float r);

int main(){
    float raio;
    float resultado;

    printf("Informe a medida do raio: ");
    scanf("%f", &raio);

    resultado = area(raio);

    printf("%.2f", resultado);
}

float area(float r){
    return 4 * PI * r * r;
}