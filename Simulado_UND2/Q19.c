#include <stdio.h>
#include <string.h>

typedef enum 
{
    VISITANTE = 1,
    USUARIO,
    ADMIN
} Nivel;

typedef struct 
{
    char nome[50];
    Nivel nivel;
} Usuario;

int main() {
    Usuario u;
    int opcao;

    printf("Nome do usuario: ");
    fgets(u.nome, sizeof(u.nome), stdin);
    u.nome[strcspn(u.nome, "\n")] = '\0';

    printf("Nivel (1 - Visitante, 2 - Usuario, 3 - Admin): ");
    scanf("%d", &opcao);
    u.nivel = (Nivel)opcao;

    printf("\nUsuario: %s\nPermissoes: ", u.nome);

    switch (u.nivel) 
    {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido\n");
            break;
    }
}