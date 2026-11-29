#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char senhaCorreta[20] = "c@esar2026";
    char senha[50];
    int tentativas = 0, liberado = 0;

    while (tentativas < 3 && liberado == 0) {
        printf("Digite a senha: ");
        gets(senha);

        if (strlen(senha) < 6) {
            // senha curta não conta como tentativa
            printf("A senha tem menos de 6 caracteres!\n");
        } else {
            tentativas++;
            if (strcmp(senha, senhaCorreta) == 0) {
                liberado = 1;
            } else {
                printf("Senha incorreta. Tentativa %d de 3.\n", tentativas);
            }
        }
    }

    if (liberado == 1) {
        printf("Acesso liberado\n");
    } else {
        printf("Acesso bloqueado\n");
    }

    system("PAUSE");
    return 0;
}
