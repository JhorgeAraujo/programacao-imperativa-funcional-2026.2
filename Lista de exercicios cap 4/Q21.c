#include <stdio.h>

int main(){
    float salario_atual;
    int codigo;
    float percentual = 0.0f;
    float aumento;
    float novo_salario;

    printf("Digite o salario atual: R$ ");
    scanf("%f", &salario_atual);

    printf("Codigos de cargo:\n");
    printf("1 - Tecnico\n");
    printf("2 - Gerente\n");
    printf("3 - Demais Cargos\n");
    printf("Digite o codigo do cargo (1-3): ");
    scanf("%d", &codigo);

    switch (codigo)
    {
        case 1:
            if (salario_atual <= 3000.0f)
            {
                percentual = 0.15f;
            }
            else
            {
                percentual = 0.10f;
            }
            break;

        case 2:
            if (salario_atual <= 5000.0f)
            {
                percentual = 0.10f;
            }
            else
            {
                percentual = 0.05f;
            }
            break;

        case 3:
            percentual = 0.08f;
            break;

        default:
            printf("\nCodigo de cargo invalido!\n");
            return 1;
    }

    aumento = salario_atual * percentual;
    novo_salario = salario_atual + aumento;

    printf("\nValor do aumento: R$ %.2f\n", aumento);
    printf("Novo salario reajustado: R$ %.2f\n", novo_salario);
}