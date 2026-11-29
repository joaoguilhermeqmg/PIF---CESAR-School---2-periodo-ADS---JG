#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int v[8];
    int i, x, posicao;

    for (i = 0; i < 8; i++) {
        printf("Digite o valor %d: ", i + 1);
        scanf("%d", &v[i]);
    }

    printf("Digite o valor que quer buscar: ");
    scanf("%d", &x);

    printf("Soma dos valores: %d\n", somaVetor(v, 8));
    printf("Maior valor: %d\n", maiorValor(v, 8));

    posicao = buscaValor(v, 8, x);
    if (posicao == -1) {
        printf("O valor %d não está no vetor.\n", x);
    } else {
        printf("O valor %d está na posição %d.\n", x, posicao);
    }

    system("PAUSE");
    return 0;
}

int somaVetor(int v[], int n){
    int i, soma = 0;

    for (i = 0; i < n; i++) {
        soma = soma + v[i];
    }

    return soma;
}

int maiorValor(int v[], int n){
    int i, maior = v[0];

    for (i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }

    return maior;
}

int buscaValor(int v[], int n, int x){
    int i;

    for (i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }

    return -1;
}
