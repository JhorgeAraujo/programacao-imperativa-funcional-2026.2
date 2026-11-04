#include <stdio.h>

int main(){
    int opcao;

    printf("--- Atendimento Automatico Bancario ---\n");
    printf("1 - Consultar Saldo\n");
    printf("2 - Efetuar Extrato\n");
    printf("3 - Fazer Transferencia\n");
    printf("4 - Falar com Atendente\n");
    printf("Escolha uma opcao (1-4): ");
    scanf("%d", &opcao);

    switch (opcao)
    {
        case 1:
            printf("\nRedirecionando para a consulta de saldo...\n");
            break;

        case 2:
            printf("\nRedirecionando para a emissao de extrato...\n");
            break;

        case 3:
            printf("\nRedirecionando para a area de transferencias...\n");
            break;

        case 4:
            printf("\nAguarde, a transferir a sua chamada para um atendente...\n");
            break;

        default:
            printf("\nOpcao invalida! Por favor, tente novamente.\n");
            break;
    }
}