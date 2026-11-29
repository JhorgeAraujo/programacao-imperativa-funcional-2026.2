#include <stdio.h>
#include <stdlib.h>

float calculadoraIMC(float peso, float altura);
void classificaIMC(float imc);

int main(){
    system ("clear");
    
    float peso, altura, imc;
    
    printf("digite sua altura(M): ");
    scanf("%f", &altura);

    printf("Digite seu peso(Kg): ");
    scanf("%f", &peso);

    imc = calculadoraIMC(peso, altura);
    printf("Seu IMC é: %.2f\n", imc);
    
    classificaIMC(imc);
}

void classificaIMC(float imc){
    if(imc < 18.5)
    {
        printf("Abaixo do peso");
    }
    else if(imc >= 18.5 && imc < 25)
    {
        printf("Peso normal");
    }
    else if(imc >= 25 && imc < 30)
    {
        printf("Sobrepeso");
    }
    else
    {
        printf("Obesidade");
    }
}

float calculadoraIMC(float peso, float altura){
    float IMC = peso / (altura * altura);
    return IMC;
}

