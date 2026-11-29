#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAMANHO 15

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int vet[TAMANHO];
    int n = 0, num, i;

    do {
        printf("Numero: ");
        scanf("%d", &num);
        if (num != 0) {
            if (n == TAMANHO) {
                printf("BUFFER LOTADO\n");
                break;
            }
            vet[n++] = num;
        }
    } while (num != 0);

    if (n == 0) {
        printf("Nenhum número foi digitado.\n");
    } else {
        printf("Números na ordem inversa:\n");
        for (i = n - 1; i >= 0; i--) {
            printf("%d ", vet[i]);
        }
        printf("\n");
    }

    system("PAUSE");
    return 0;
}
