#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int ocup[3][2][4];
    int i, j, k;
    int totalBloco, totalGeral = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 4; k++) {
                printf("Moradores do bloco %d, andar %d, apartamento %d: ", i + 1, j + 1, k + 1);
                scanf("%d", &ocup[i][j][k]);
            }
        }
    }

    for (i = 0; i < 3; i++) {
        totalBloco = 0;
        for (j = 0; j < 2; j++) {
            for (k = 0; k < 4; k++) {
                totalBloco = totalBloco + ocup[i][j][k];
            }
        }
        printf("Total de moradores do bloco %d: %d\n", i + 1, totalBloco);
        totalGeral = totalGeral + totalBloco;
    }

    printf("Total geral do condomínio: %d\n", totalGeral);

    system("PAUSE");
    return 0;
}
