#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char n1[30], n2[30], n3[30], aux[30];

    printf("Digite o primeiro nome: ");
    gets(n1);
    printf("Digite o segundo nome: ");
    gets(n2);
    printf("Digite o terceiro nome: ");
    gets(n3);

    if (strcmp(n1, n2) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n2);
        strcpy(n2, aux);
    }
    if (strcmp(n1, n3) > 0) {
        strcpy(aux, n1);
        strcpy(n1, n3);
        strcpy(n3, aux);
    }
    if (strcmp(n2, n3) > 0) {
        strcpy(aux, n2);
        strcpy(n2, n3);
        strcpy(n3, aux);
    }

    printf("Ordem alfabética:\n");
    puts(n1);
    puts(n2);
    puts(n3);

    system("PAUSE");
    return 0;
}
