#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[30];
    Nivel nivel;
} Usuario;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Usuario u;
    int opcao;

    printf("Digite o nome do usuário: ");
    scanf("%s", u.nome);
    printf("Digite o nível (1 = Visitante, 2 = Usuário, 3 = Administrador): ");
    scanf("%d", &opcao);
    u.nivel = opcao;

    printf("Permissões de %s: ", u.nome);

    switch (u.nivel) {
        case VISITANTE:
            printf("apenas leitura\n");
            break;
        case USUARIO:
            printf("leitura e escrita\n");
            break;
        case ADMIN:
            printf("leitura, escrita e gerenciamento de usuários\n");
            break;
        default:
            printf("nível inválido!\n");
    }

    system("PAUSE");
    return 0;
}
