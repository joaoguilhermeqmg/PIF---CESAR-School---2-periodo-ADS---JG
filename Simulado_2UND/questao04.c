#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int idade;
    float renda, valor;

    printf("Digite a idade: ");
    scanf("%d", &idade);
    printf("Digite a renda mensal: ");
    scanf("%f", &renda);
    printf("Digite o valor solicitado: ");
    scanf("%f", &valor);

    if (idade >= 18 && idade <= 70 && renda >= 2000) {
        if (valor <= 10 * renda) {
            printf("Empréstimo aprovado!\n");
        } else {
            printf("Valor acima do limite permitido.\n");
        }
    } else {
        printf("Empréstimo negado.\n");
    }

    system("PAUSE");
    return 0;
}
