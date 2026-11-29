#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

void imprimeTabuleiro(char tab[][3]);
int verifica(char tab[][3], int jogadas);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char tab[3][3];
    char jogador = 'O';
    int i, j, linha, coluna, valido;
    int jogadas = 0, resultado = 0;

    for (i = 0; i < 3; i++) {
        for (j = 0; j < 3; j++) {
            tab[i][j] = ' ';
        }
    }

    while (resultado == 0) {
        // troca o jogador (o X começa)
        if (jogador == 'X') {
            jogador = 'O';
        } else {
            jogador = 'X';
        }

        printf("\nVez do jogador %c\n", jogador);

        do {
            printf("Linha (0 a 2): ");
            scanf("%d", &linha);
            printf("Coluna (0 a 2): ");
            scanf("%d", &coluna);

            valido = 1;
            if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
                printf("Posição fora do tabuleiro!\n");
                valido = 0;
            } else if (tab[linha][coluna] != ' ') {
                printf("Posição já ocupada!\n");
                valido = 0;
            }
        } while (valido == 0);

        tab[linha][coluna] = jogador;
        jogadas++;

        imprimeTabuleiro(tab);
        resultado = verifica(tab, jogadas);
    }

    if (resultado == 1) {
        printf("O jogador %c venceu!\n", jogador);
    } else {
        printf("Deu empate!\n");
    }

    system("PAUSE");
    return 0;
}

void imprimeTabuleiro(char tab[][3]){
    int i;

    printf("\n");
    for (i = 0; i < 3; i++) {
        printf(" %c | %c | %c \n", tab[i][0], tab[i][1], tab[i][2]);
        if (i < 2) {
            printf("---+---+---\n");
        }
    }
}

// retorna 1 se alguém venceu, 2 se deu empate e 0 se o jogo continua
int verifica(char tab[][3], int jogadas){
    int i;

    for (i = 0; i < 3; i++) {
        // linhas
        if (tab[i][0] != ' ' && tab[i][0] == tab[i][1] && tab[i][1] == tab[i][2]) {
            return 1;
        }
        // colunas
        if (tab[0][i] != ' ' && tab[0][i] == tab[1][i] && tab[1][i] == tab[2][i]) {
            return 1;
        }
    }

    // diagonais
    if (tab[1][1] != ' ' && tab[0][0] == tab[1][1] && tab[1][1] == tab[2][2]) {
        return 1;
    }
    if (tab[1][1] != ' ' && tab[0][2] == tab[1][1] && tab[1][1] == tab[2][0]) {
        return 1;
    }

    if (jogadas == 9) {
        return 2;
    }

    return 0;
}
