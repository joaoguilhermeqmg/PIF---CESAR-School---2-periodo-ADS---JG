#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define TAM 10

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float temp[TAM];
    float soma = 0, media, maior;
    int i, posicaoMaior, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Digite a temperatura máxima do dia %d: ", i + 1);
        scanf("%f", &temp[i]);
        soma = soma + temp[i];
    }

    media = soma / TAM;

    maior = temp[0];
    posicaoMaior = 1;
    for (i = 1; i < TAM; i++) {
        if (temp[i] > maior) {
            maior = temp[i];
            posicaoMaior = i + 1;
        }
    }

    for (i = 0; i < TAM; i++) {
        if (temp[i] > media) {
            acima++;
        }
    }

    printf("Temperatura média: %.2f\n", media);
    printf("Maior temperatura: %.2f (posição %d)\n", maior, posicaoMaior);
    printf("Dias acima da média: %d\n", acima);

    system("PAUSE");
    return 0;
}
