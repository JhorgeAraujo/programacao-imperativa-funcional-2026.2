#include <stdio.h>
#include <string.h>

typedef struct 
{
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(){
    Funcionario func[4];
    float soma = 0.0, media;
    int indiceMaior = 0;

    for (int i = 0; i < 4; i++) 
    {
        printf("--- Funcionario %d ---\n", i + 1);
        printf("Nome: ");
        fgets(func[i].nome, sizeof(func[i].nome), stdin);
        func[i].nome[strcspn(func[i].nome, "\n")] = '\0';

        printf("Codigo: ");
        scanf("%d", &func[i].codigo);

        printf("Salario: ");
        scanf("%f", &func[i].salario);
        getchar();

        soma += func[i].salario;

        if (func[i].salario > func[indiceMaior].salario) 
        {
            indiceMaior = i;
        }
    }

    media = soma / 4.0;

    printf("\n=== Funcionario com Maior Salario ===\n");
    printf("Nome: %s | Codigo: %d | Salario: R$ %.2f\n",
           func[indiceMaior].nome, func[indiceMaior].codigo, func[indiceMaior].salario);

    printf("\nMedia Salarial: R$ %.2f\n", media);

    printf("\n=== Funcionarios Abaixo da Media (Reajuste de 10%%) ===\n");
    for (int i = 0; i < 4; i++) 
    {
        if (func[i].salario < media) 
        {
            float novoSalario = func[i].salario * 1.10;
            printf("%s (Cod: %d) -> Novo Salario: R$ %.2f\n",
                   func[i].nome, func[i].codigo, novoSalario);
        }
    }
}