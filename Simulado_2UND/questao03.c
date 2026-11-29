#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int idade, dia;
    float valor = 40.0;

    printf("Digite a idade do cliente: ");
    scanf("%d", &idade);
    printf("Digite o dia da semana (1 = Domingo, ..., 7 = Sábado): ");
    scanf("%d", &dia);

    // o desconto não acumula, então só divide por 2 uma vez
    if (idade < 12 || idade > 60 || dia == 4) {
        valor = valor / 2;
    }

    printf("Valor do ingresso: R$ %.2f\n", valor);

    system("PAUSE");
    return 0;
}
