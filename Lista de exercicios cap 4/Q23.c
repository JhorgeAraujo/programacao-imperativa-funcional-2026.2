#include <stdio.h>

int main(){
    int dia, mes, ano;

    printf("Digite a data (dia mes ano): ");
    scanf("%d %d %d", &dia, &mes, &ano);

    switch (mes)
    {
        case 1:
            printf("\n%d de janeiro de %d\n", dia, ano);
            break;
        case 2:
            printf("\n%d de fevereiro de %d\n", dia, ano);
            break;
        case 3:
            printf("\n%d de marco de %d\n", dia, ano);
            break;
        case 4:
            printf("\n%d de abril de %d\n", dia, ano);
            break;
        case 5:
            printf("\n%d de maio de %d\n", dia, ano);
            break;
        case 6:
            printf("\n%d de junho de %d\n", dia, ano);
            break;
        case 7:
            printf("\n%d de julho de %d\n", dia, ano);
            break;
        case 8:
            printf("\n%d de agosto de %d\n", dia, ano);
            break;
        case 9:
            printf("\n%d de setembro de %d\n", dia, ano);
            break;
        case 10:
            printf("\n%d de outubro de %d\n", dia, ano);
            break;
        case 11:
            printf("\n%d de novembro de %d\n", dia, ano);
            break;
        case 12:
            printf("\n%d de dezembro de %d\n", dia, ano);
            break;
        default:
            printf("\nErro: Mes invalido!\n");
            break;
    }
}