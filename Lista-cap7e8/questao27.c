#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum { INTEIRO, REAL, CARACTERE } Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Registro reg[3];
    int i, escolha;

    for (i = 0; i < 3; i++) {
        printf("Registro %d - tipo (1 = inteiro, 2 = real, 3 = caractere): ", i + 1);
        scanf("%d", &escolha);

        switch (escolha) {
            case 1:
                reg[i].tipo = INTEIRO;
                printf("Digite o valor inteiro: ");
                scanf("%d", &reg[i].valor.i);
                break;
            case 2:
                reg[i].tipo = REAL;
                printf("Digite o valor real: ");
                scanf("%f", &reg[i].valor.f);
                break;
            case 3:
                reg[i].tipo = CARACTERE;
                printf("Digite o caractere: ");
                scanf(" %c", &reg[i].valor.c);
                break;
            default:
                // tipo inválido: guarda como inteiro 0
                printf("Tipo inválido, guardando o inteiro 0.\n");
                reg[i].tipo = INTEIRO;
                reg[i].valor.i = 0;
        }
    }

    printf("\nRegistros:\n");
    for (i = 0; i < 3; i++) {
        switch (reg[i].tipo) {
            case INTEIRO:
                printf("Registro %d: %d\n", i + 1, reg[i].valor.i);
                break;
            case REAL:
                printf("Registro %d: %.2f\n", i + 1, reg[i].valor.f);
                break;
            case CARACTERE:
                printf("Registro %d: %c\n", i + 1, reg[i].valor.c);
                break;
        }
    }

    // Na union todos os campos usam o mesmo espaço da memória, então o tamanho
    // é o do maior campo. Aqui o int e o float têm 4 bytes e o char tem 1,
    // por isso o sizeof dá 4.
    printf("sizeof(Valor) = %d\n", (int) sizeof(Valor));

    system("PAUSE");
    return 0;
}
