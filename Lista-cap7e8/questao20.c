#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[30];
    int matricula;
    float nota1;
    float nota2;
} Aluno;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Aluno a;
    float media;

    printf("Nome do aluno (sem espaços): ");
    scanf("%s", a.nome);
    printf("Matrícula: ");
    scanf("%d", &a.matricula);
    printf("Primeira nota: ");
    scanf("%f", &a.nota1);
    printf("Segunda nota: ");
    scanf("%f", &a.nota2);

    media = (a.nota1 + a.nota2) / 2;

    printf("Aluno: %s (matrícula %d)\n", a.nome, a.matricula);
    printf("Média: %.2f\n", media);

    if (media >= 7) {
        printf("Aprovado\n");
    } else if (media >= 4) {
        printf("Final\n");
    } else {
        printf("Reprovado\n");
    }

    system("PAUSE");
    return 0;
}
