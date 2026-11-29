#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int horas;
    int minutos;
    int segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Tempo t1, t2, resultado;

    printf("Primeiro tempo\n");
    printf("Horas: ");
    scanf("%d", &t1.horas);
    printf("Minutos: ");
    scanf("%d", &t1.minutos);
    printf("Segundos: ");
    scanf("%d", &t1.segundos);

    printf("Segundo tempo\n");
    printf("Horas: ");
    scanf("%d", &t2.horas);
    printf("Minutos: ");
    scanf("%d", &t2.minutos);
    printf("Segundos: ");
    scanf("%d", &t2.segundos);

    resultado = somaTempo(t1, t2);

    printf("Soma: %02d:%02d:%02d\n", resultado.horas, resultado.minutos, resultado.segundos);

    system("PAUSE");
    return 0;
}

Tempo somaTempo(Tempo a, Tempo b){
    Tempo r;

    r.segundos = a.segundos + b.segundos;
    r.minutos = a.minutos + b.minutos;
    r.horas = a.horas + b.horas;

    if (r.segundos >= 60) {
        r.minutos = r.minutos + r.segundos / 60;
        r.segundos = r.segundos % 60;
    }

    if (r.minutos >= 60) {
        r.horas = r.horas + r.minutos / 60;
        r.minutos = r.minutos % 60;
    }

    return r;
}
