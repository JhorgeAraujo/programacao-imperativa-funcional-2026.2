#include <stdio.h>
#include <stdlib.h>

float mediaPonderada(float n1, float n2, float n3){
    return (n1 * 2.0f + n2 * 3.0f + n3 * 5.0f) / 10.0f;
}

void exibeSituacao(float media){
    if (media >= 5.0f) {
        printf("Aprovado\n");
    } else if (media >= 3.0f) {
        printf("Em Recuperacao\n");
    } else {
        printf("Reprovado\n");
    }
}

int main(){
    system("clear");
    
    float n1, n2, n3, media;

    printf("Digite as tres notas: ");
    scanf("%f %f %f", &n1, &n2, &n3);

    media = mediaPonderada(n1, n2, n3);
    printf("Media final: %.2f\n", media);

    exibeSituacao(media);
}