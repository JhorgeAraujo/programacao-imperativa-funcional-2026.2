#include <stdio.h>

float celsius(float fahr);

int main(){
    float temp_f;
    float temp_c;

    printf("Escreva a temperatura em Fahrenheit:\n");
    scanf("%f", &temp_f);

    temp_c = celsius(temp_f);

    printf("%.2f\n", temp_c);
}

float celsius(float fahr) {
    return (fahr - 32.0) * 5.0 / 9.0;
}