#include <stdio.h>

#define QTD 6

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct
{
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[QTD];
    int cod_busca, novo_status;
    int qtd_status[3] = {0};
    float total_status[3] = {0.0};

    for (int i = 0; i < QTD; i++)
    {
        int st;
        printf("Pedido %d - Codigo: ", i + 1);
        scanf("%d", &pedidos[i].codigo);

        printf("Pedido %d - Valor: ", i + 1);
        scanf("%f", &pedidos[i].valor);

        printf("Pedido %d - Status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ", i + 1);
        scanf("%d", &st);
        pedidos[i].status = (Status)st;
    }

    printf("\nDigite o codigo do pedido para alterar o status: ");
    scanf("%d", &cod_busca);

    for (int i = 0; i < QTD; i++)
    {
        if (pedidos[i].codigo == cod_busca)
        {
            printf("Novo status (0-PENDENTE, 1-PAGO, 2-ENTREGUE): ");
            scanf("%d", &novo_status);
            pedidos[i].status = (Status)novo_status;
            break;
        }
    }

    for (int i = 0; i < QTD; i++)
    {
        qtd_status[pedidos[i].status]++;
        total_status[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\n--- Resumo por Status ---\n");
    printf("PENDENTE: %d pedido(s) | Total: R$ %.2f\n", qtd_status[PENDENTE], total_status[PENDENTE]);
    printf("PAGO: %d pedido(s) | Total: R$ %.2f\n", qtd_status[PAGO], total_status[PAGO]);
    printf("ENTREGUE: %d pedido(s) | Total: R$ %.2f\n", qtd_status[ENTREGUE], total_status[ENTREGUE]);

    return 0;
}