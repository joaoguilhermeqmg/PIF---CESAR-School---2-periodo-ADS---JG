#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Horario;

int duracao(Horario ini, Horario fim);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Horario inicio, fim;
    int minutos;

    printf("Digite a hora de início: ");
    scanf("%d", &inicio.hora);
    printf("Digite o minuto de início: ");
    scanf("%d", &inicio.minuto);
    printf("Digite a hora de fim: ");
    scanf("%d", &fim.hora);
    printf("Digite o minuto de fim: ");
    scanf("%d", &fim.minuto);

    minutos = duracao(inicio, fim);

    if (minutos < 0) {
        printf("Erro: o fim da sessão não pode ser antes do início!\n");
    } else {
        printf("Duração: %d minutos\n", minutos);
        printf("Duração: %dh%02dmin\n", minutos / 60, minutos % 60);
    }

    system("PAUSE");
    return 0;
}

int duracao(Horario ini, Horario fim){
    int minutosIni = ini.hora * 60 + ini.minuto;
    int minutosFim = fim.hora * 60 + fim.minuto;

    return minutosFim - minutosIni;
}
