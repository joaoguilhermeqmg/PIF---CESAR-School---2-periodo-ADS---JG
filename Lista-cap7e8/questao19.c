#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char nomes[5][30];
    int i, posLongo = 0, posCurto = 0, mesmaLetra = 0;

    for (i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        gets(nomes[i]);
    }

    for (i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[posLongo])) {
            posLongo = i;
        }
        if (strlen(nomes[i]) < strlen(nomes[posCurto])) {
            posCurto = i;
        }
    }

    // conta também o próprio primeiro nome
    for (i = 0; i < 5; i++) {
        if (nomes[i][0] == nomes[0][0]) {
            mesmaLetra++;
        }
    }

    printf("Nome mais longo: %s\n", nomes[posLongo]);
    printf("Nome mais curto: %s\n", nomes[posCurto]);
    printf("Nomes que começam com a letra '%c': %d\n", nomes[0][0], mesmaLetra);

    system("PAUSE");
    return 0;
}
