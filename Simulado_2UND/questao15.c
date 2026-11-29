#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char convidados[5][30];
    char nome[30];
    int i, posicao = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome do convidado %d: ", i + 1);
        gets(convidados[i]);
    }

    printf("Digite o nome que quer procurar: ");
    gets(nome);

    for (i = 0; i < 5; i++) {
        if (strcmp(convidados[i], nome) == 0) {
            posicao = i + 1;
        }
    }

    if (posicao > 0) {
        printf("%s está na lista, na posição %d.\n", nome, posicao);
    } else {
        printf("%s não está na lista.\n", nome);
    }

    system("PAUSE");
    return 0;
}
