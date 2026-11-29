#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char alimento[30];
    float peso;
    float calorias;
} Dieta;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Dieta refeicao[5];
    int i, posMaior = 0;
    float total = 0;

    for (i = 0; i < 5; i++) {
        printf("Alimento %d\n", i + 1);
        printf("Nome (sem espaços): ");
        scanf("%s", refeicao[i].alimento);
        printf("Peso da porção (g): ");
        scanf("%f", &refeicao[i].peso);
        printf("Calorias: ");
        scanf("%f", &refeicao[i].calorias);

        total = total + refeicao[i].calorias;

        if (refeicao[i].calorias > refeicao[posMaior].calorias) {
            posMaior = i;
        }
    }

    printf("\nLista de alimentos:\n");
    for (i = 0; i < 5; i++) {
        printf("%s - %.0f g - %.0f calorias\n", refeicao[i].alimento, refeicao[i].peso, refeicao[i].calorias);
    }

    printf("Total de calorias da refeição: %.0f\n", total);
    printf("Alimento mais calórico: %s (%.0f calorias)\n", refeicao[posMaior].alimento, refeicao[posMaior].calorias);

    system("PAUSE");
    return 0;
}
