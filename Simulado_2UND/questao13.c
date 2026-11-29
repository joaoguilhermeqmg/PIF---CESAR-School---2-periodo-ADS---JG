#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int vendas[4][3];
    int i, j, totalLoja, totalProduto, maiorTotal, produtoMaior;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            printf("Loja %d, produto %d - quantidade vendida: ", i + 1, j + 1);
            scanf("%d", &vendas[i][j]);
        }
    }

    // total de cada loja
    for (i = 0; i < 4; i++) {
        totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja = totalLoja + vendas[i][j];
        }
        printf("Total vendido na loja %d: %d\n", i + 1, totalLoja);
    }

    // total de cada produto em todas as lojas
    maiorTotal = -1;
    produtoMaior = 0;
    for (j = 0; j < 3; j++) {
        totalProduto = 0;
        for (i = 0; i < 4; i++) {
            totalProduto = totalProduto + vendas[i][j];
        }
        if (totalProduto > maiorTotal) {
            maiorTotal = totalProduto;
            produtoMaior = j + 1;
        }
    }

    printf("Produto que mais vendeu na rede: produto %d (%d unidades)\n", produtoMaior, maiorTotal);

    system("PAUSE");
    return 0;
}
