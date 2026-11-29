#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char frase[100];
    int i, vogais = 0, consoantes = 0, espacos = 0;
    char c;

    printf("Digite uma frase: ");
    gets(frase);

    for (i = 0; i < strlen(frase); i++) {
        c = frase[i];

        // deixa a letra minúscula para facilitar a comparação
        if (c >= 'A' && c <= 'Z') {
            c = c + 32;
        }

        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u') {
            vogais++;
        } else if (c >= 'a' && c <= 'z') {
            consoantes++;
        } else if (c == ' ') {
            espacos++;
        }
    }

    printf("Vogais: %d\n", vogais);
    printf("Consoantes: %d\n", consoantes);
    printf("Espaços: %d\n", espacos);

    system("PAUSE");
    return 0;
}
