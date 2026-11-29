#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int dmes[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int dia, mes, i, diaDoAno = 0;

    printf("Digite o dia: ");
    scanf("%d", &dia);
    printf("Digite o mês: ");
    scanf("%d", &mes);

    if (mes < 1 || mes > 12 || dia < 1 || dia > dmes[mes - 1]) {
        printf("Erro: data inválida!\n");
    } else {
        // soma os dias dos meses que já passaram
        for (i = 0; i < mes - 1; i++) {
            diaDoAno = diaDoAno + dmes[i];
        }
        diaDoAno = diaDoAno + dia;

        printf("Dias passados desde 1º de janeiro: %d\n", diaDoAno - 1);
        printf("Dias que faltam para o fim do ano: %d\n", 365 - diaDoAno);
    }

    system("PAUSE");
    return 0;
}
