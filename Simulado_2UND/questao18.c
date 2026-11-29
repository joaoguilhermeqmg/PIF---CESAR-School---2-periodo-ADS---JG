#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct {
    char nome[30];
    int codigo;
    float salario;
} Funcionario;

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Funcionario func[4];
    int i, posicaoMaior = 0;
    float soma = 0, media;

    for (i = 0; i < 4; i++) {
        printf("Funcionário %d\n", i + 1);
        printf("Nome (sem espaços): ");
        scanf("%s", func[i].nome);
        printf("Código: ");
        scanf("%d", &func[i].codigo);
        printf("Salário: ");
        scanf("%f", &func[i].salario);

        soma = soma + func[i].salario;

        if (func[i].salario > func[posicaoMaior].salario) {
            posicaoMaior = i;
        }
    }

    media = soma / 4;

    printf("Maior salário: %s (código %d) - R$ %.2f\n", func[posicaoMaior].nome, func[posicaoMaior].codigo, func[posicaoMaior].salario);
    printf("Média salarial: R$ %.2f\n", media);

    printf("Funcionários abaixo da média com reajuste de 10%%:\n");
    for (i = 0; i < 4; i++) {
        if (func[i].salario < media) {
            printf("%s - novo salário: R$ %.2f\n", func[i].nome, func[i].salario * 1.10);
        }
    }

    system("PAUSE");
    return 0;
}
