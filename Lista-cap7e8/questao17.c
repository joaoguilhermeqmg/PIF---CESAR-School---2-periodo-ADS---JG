#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nome[30], sobrenome[30], completo[70];

    printf("Digite o primeiro nome: ");
    gets(nome);
    printf("Digite o sobrenome: ");
    gets(sobrenome);

    strcpy(completo, sobrenome);
    strcat(completo, ", ");
    strcat(completo, nome);

    puts(completo);
    printf("Quantidade de caracteres: %d\n", strlen(completo));

    system("PAUSE");
    return 0;
}
