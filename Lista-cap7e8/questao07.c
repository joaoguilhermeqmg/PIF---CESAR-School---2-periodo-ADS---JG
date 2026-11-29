#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int m[4][4];
    int i, j;
    int principal = 0, secundaria = 0, acima = 0;

    srand(time(NULL));

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            m[i][j] = rand() % 20 + 1;
        }
    }

    printf("Matriz:\n");
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            printf("%4d", m[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            if (i == j) {
                principal = principal + m[i][j];
            }
            if (i + j == 3) {
                secundaria = secundaria + m[i][j];
            }
            if (j > i) {
                acima = acima + m[i][j];
            }
        }
    }

    printf("Soma da diagonal principal: %d\n", principal);
    printf("Soma da diagonal secundária: %d\n", secundaria);
    printf("Soma dos elementos acima da diagonal principal: %d\n", acima);

    system("PAUSE");
    return 0;
}
