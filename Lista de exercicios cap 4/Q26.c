#include <stdio.h>

int main(){
    int mes, ano;
    int bissexto;

    printf("Digite o numero do mes (1 a 12): ");
    scanf("%d", &mes);

    printf("Digite o ano: ");
    scanf("%d", &ano);

    switch (mes)
    {
        case 1:
            printf("\nJaneiro - 31 dias\n");
            break;

        case 2:
            bissexto = (ano % 400 == 0) || (ano % 4 == 0 && ano % 100 != 0);
            if (bissexto)
            {
                printf("\nFevereiro - 29 dias\n");
            }
            else
            {
                printf("\nFevereiro - 28 dias\n");
            }
            break;

        case 3:
            printf("\nMarco - 31 dias\n");
            break;

        case 4:
            printf("\nAbril - 30 dias\n");
            break;

        case 5:
            printf("\nMaio - 31 dias\n");
            break;

        case 6:
            printf("\nJunho - 30 dias\n");
            break;

        case 7:
            printf("\nJulho - 31 dias\n");
            break;

        case 8:
            printf("\nAgosto - 31 dias\n");
            break;

        case 9:
            printf("\nSetembro - 30 dias\n");
            break;

        case 10:
            printf("\nOutubro - 31 dias\n");
            break;

        case 11:
            printf("\nNovembro - 30 dias\n");
            break;

        case 12:
            printf("\nDezembro - 31 dias\n");
            break;

        default:
            printf("\nErro: Mes invalido!\n");
            break;
    }
}