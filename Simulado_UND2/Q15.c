#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(){
    system("clear");
    
    char convidados[5][30];
    char busca[30];
    int encontrado = 0;

    for (int i = 0; i < 5; i++) 
    {
        printf("Digite o nome do convidado %d: ", i + 1);
        fgets(convidados[i], sizeof(convidados[i]), stdin);
        convidados[i][strcspn(convidados[i], "\n")] = '\0';
    }

    printf("\nDigite o nome que deseja buscar: ");
    fgets(busca, sizeof(busca), stdin);
    busca[strcspn(busca, "\n")] = '\0';

    for (int i = 0; i < 5; i++) 
    {
        if (strcmp(convidados[i], busca) == 0) 
        {
            printf("Convidado encontrado na posicao %d!\n", i + 1);
            encontrado = 1;
            break;
        }
    }

    if (!encontrado) 
    {
        printf("Convidado nao esta na lista.\n");
    }
}