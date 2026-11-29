#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    int hora;
    int minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada;
    Hora saida;
} Veiculo;

int tempoPermanencia(Hora entrada, Hora saida);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Veiculo v;
    int minutos, horasCobradas;

    printf("Digite a placa: ");
    scanf("%s", v.placa);
    printf("Hora de entrada: ");
    scanf("%d", &v.entrada.hora);
    printf("Minuto de entrada: ");
    scanf("%d", &v.entrada.minuto);
    printf("Hora de saída: ");
    scanf("%d", &v.saida.hora);
    printf("Minuto de saída: ");
    scanf("%d", &v.saida.minuto);

    minutos = tempoPermanencia(v.entrada, v.saida);

    if (minutos < 0) {
        printf("Erro: a saída não pode ser antes da entrada!\n");
    } else {
        horasCobradas = minutos / 60;
        if (minutos % 60 > 0) {
            horasCobradas++;
        }

        printf("Veículo: %s\n", v.placa);
        printf("Tempo de permanência: %d minutos\n", minutos);
        printf("Valor a pagar: R$ %.2f\n", horasCobradas * 5.0);
    }

    system("PAUSE");
    return 0;
}

int tempoPermanencia(Hora entrada, Hora saida){
    int minEntrada = entrada.hora * 60 + entrada.minuto;
    int minSaida = saida.hora * 60 + saida.minuto;

    return minSaida - minEntrada;
}
