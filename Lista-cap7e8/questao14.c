#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int ehPalindromo(char s[]);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char palavra[50];

    printf("Digite uma palavra: ");
    gets(palavra);

    if (ehPalindromo(palavra) == 1) {
        printf("\"%s\" é um palíndromo.\n", palavra);
    } else {
        printf("\"%s\" não é um palíndromo.\n", palavra);
    }

    system("PAUSE");
    return 0;
}

int ehPalindromo(char s[]){
    int i;
    int tam = strlen(s);

    // compara o começo com o fim, até chegar no meio
    for (i = 0; i < tam / 2; i++) {
        if (s[i] != s[tam - 1 - i]) {
            return 0;
        }
    }

    return 1;
}
