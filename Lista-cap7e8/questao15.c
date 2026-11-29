#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int meuStrlen(char s[]);
void inverte(char s[]);
void removeChar(char s[], int pos);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char texto[100];
    int pos;

    printf("Digite uma string: ");
    gets(texto);

    printf("Tamanho: %d\n", meuStrlen(texto));

    printf("Digite a posição do caractere que quer remover: ");
    scanf("%d", &pos);

    if (pos < 0 || pos >= meuStrlen(texto)) {
        printf("Posição inválida!\n");
    } else {
        removeChar(texto, pos);
        printf("Depois de remover: %s\n", texto);
    }

    inverte(texto);
    printf("Invertida: %s\n", texto);

    system("PAUSE");
    return 0;
}

int meuStrlen(char s[]){
    int i = 0;

    while (s[i] != '\0') {
        i++;
    }

    return i;
}

void inverte(char s[]){
    int i;
    int tam = meuStrlen(s);
    char aux;

    for (i = 0; i < tam / 2; i++) {
        aux = s[i];
        s[i] = s[tam - 1 - i];
        s[tam - 1 - i] = aux;
    }
}

void removeChar(char s[], int pos){
    int i;

    // puxa os caracteres seguintes uma posição para a esquerda
    for (i = pos; s[i] != '\0'; i++) {
        s[i] = s[i + 1];
    }
}
