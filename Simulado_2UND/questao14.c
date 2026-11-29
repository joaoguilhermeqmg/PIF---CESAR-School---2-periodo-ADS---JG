#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char mensagem[100];
    int k, i;

    printf("Digite a mensagem em letras maiúsculas: ");
    gets(mensagem);
    printf("Digite o valor de k: ");
    scanf("%d", &k);

    // deixa o k entre 0 e 25 (caso seja grande ou negativo)
    k = k % 26;
    if (k < 0) {
        k = k + 26;
    }

    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = (mensagem[i] - 'A' + k) % 26 + 'A';
        }
    }

    printf("Mensagem criptografada: ");
    puts(mensagem);

    system("PAUSE");
    return 0;
}
