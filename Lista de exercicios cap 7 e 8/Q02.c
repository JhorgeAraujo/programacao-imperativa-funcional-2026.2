#include <stdio.h>
#include <stdlib.h>

#define TAMANHO 15

int main(){
    system("clear");
    
    int vet[TAMANHO];
    int num, n = 0;

    do 
    {
        printf("Numero: ");
        scanf("%d", &num);
        if (num != 0) 
        {
            if (n == TAMANHO) 
            { 
                printf("BUFFER LOTADO\n"); 
                break; 
            }
            vet[n++] = num;
        }
    } while (num != 0);

    printf("\nValores na ordem inversa:\n");
    for (int i = n - 1; i >= 0; i--) 
    {
        printf("%d ", vet[i]);
    }
    printf("\n");
}