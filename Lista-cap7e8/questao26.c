#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { PENDENTE, PAGO, ENTREGUE } Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Pedido pedidos[6];
    int qtd[3] = {0, 0, 0};
    float total[3] = {0, 0, 0};
    int i, codigoBusca, novoStatus, achou = 0;

    for (i = 0; i < 6; i++) {
        printf("Pedido %d\n", i + 1);
        printf("Código: ");
        scanf("%d", &pedidos[i].codigo);
        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);
        pedidos[i].status = PENDENTE;
    }

    printf("Digite o código do pedido que quer mudar o status: ");
    scanf("%d", &codigoBusca);
    printf("Novo status (0 = Pendente, 1 = Pago, 2 = Entregue): ");
    scanf("%d", &novoStatus);

    if (novoStatus < 0 || novoStatus > 2) {
        printf("Status inválido!\n");
    } else {
        for (i = 0; i < 6; i++) {
            if (pedidos[i].codigo == codigoBusca) {
                pedidos[i].status = novoStatus;
                achou = 1;
            }
        }
        if (achou == 0) {
            printf("Pedido não encontrado!\n");
        }
    }

    for (i = 0; i < 6; i++) {
        qtd[pedidos[i].status]++;
        total[pedidos[i].status] = total[pedidos[i].status] + pedidos[i].valor;
    }

    printf("\nPendente: %d pedido(s), total R$ %.2f\n", qtd[PENDENTE], total[PENDENTE]);
    printf("Pago: %d pedido(s), total R$ %.2f\n", qtd[PAGO], total[PAGO]);
    printf("Entregue: %d pedido(s), total R$ %.2f\n", qtd[ENTREGUE], total[ENTREGUE]);

    system("PAUSE");
    return 0;
}
