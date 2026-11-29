#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int somaDigitos(int n);
long potencia(int base, int exp);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int numero, base, expoente;

    printf("Digite um número inteiro positivo: ");
    scanf("%d", &numero);
    printf("A soma dos dígitos é: %d\n", somaDigitos(numero));

    printf("Digite a base: ");
    scanf("%d", &base);
    printf("Digite o expoente: ");
    scanf("%d", &expoente);

    if (expoente < 0) {
        printf("Erro: o expoente não pode ser negativo!\n");
    } else {
        printf("%d elevado a %d é: %ld\n", base, expoente, potencia(base, expoente));
    }

    system("PAUSE");
    return 0;
}

int somaDigitos(int n){
    // caso base: n igual a 0, não tem mais dígitos
    if (n == 0) {
        return 0;
    }
    // passo recursivo: último dígito + soma dos dígitos do resto
    return (n % 10) + somaDigitos(n / 10);
}

long potencia(int base, int exp){
    // caso base: qualquer número elevado a 0 é 1
    if (exp == 0) {
        return 1;
    }
    // passo recursivo: base vezes base elevado a (exp - 1)
    return base * potencia(base, exp - 1);
}
