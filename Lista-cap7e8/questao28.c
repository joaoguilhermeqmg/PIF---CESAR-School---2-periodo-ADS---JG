#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define MAX 10

typedef struct {
    char titulo[40];
    char autor[30];
    int ano;
    int disponivel;
} Livro;

int cadastrar(Livro livros[], int total);
void listar(Livro livros[], int total);
int procuraTitulo(Livro livros[], int total, char titulo[]);
void buscar(Livro livros[], int total);
void emprestar(Livro livros[], int total);
void devolver(Livro livros[], int total);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Livro livros[MAX];
    int total = 0;
    int opcao;

    do {
        printf("\n1 - Cadastrar livro\n");
        printf("2 - Listar todos\n");
        printf("3 - Buscar por título\n");
        printf("4 - Emprestar\n");
        printf("5 - Devolver\n");
        printf("0 - Sair\n");
        printf("Digite a opção: ");
        scanf("%d", &opcao);
        getchar(); // limpa o Enter que sobrou, para o gets funcionar

        switch (opcao) {
            case 1:
                total = cadastrar(livros, total);
                break;
            case 2:
                listar(livros, total);
                break;
            case 3:
                buscar(livros, total);
                break;
            case 4:
                emprestar(livros, total);
                break;
            case 5:
                devolver(livros, total);
                break;
            case 0:
                printf("Saindo...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    system("PAUSE");
    return 0;
}

int cadastrar(Livro livros[], int total){
    if (total == MAX) {
        printf("A biblioteca está cheia!\n");
        return total;
    }

    printf("Título: ");
    gets(livros[total].titulo);
    printf("Autor: ");
    gets(livros[total].autor);
    printf("Ano: ");
    scanf("%d", &livros[total].ano);
    getchar();
    livros[total].disponivel = 1;

    printf("Livro cadastrado!\n");
    return total + 1;
}

void listar(Livro livros[], int total){
    int i;

    if (total == 0) {
        printf("Nenhum livro cadastrado.\n");
    }

    for (i = 0; i < total; i++) {
        printf("%d) %s - %s (%d) - ", i + 1, livros[i].titulo, livros[i].autor, livros[i].ano);
        if (livros[i].disponivel == 1) {
            printf("Disponível\n");
        } else {
            printf("Emprestado\n");
        }
    }
}

// devolve a posição do livro ou -1 se não achar
int procuraTitulo(Livro livros[], int total, char titulo[]){
    int i;

    for (i = 0; i < total; i++) {
        if (strcmp(livros[i].titulo, titulo) == 0) {
            return i;
        }
    }

    return -1;
}

void buscar(Livro livros[], int total){
    char titulo[40];
    int pos;

    printf("Digite o título: ");
    gets(titulo);

    pos = procuraTitulo(livros, total, titulo);

    if (pos == -1) {
        printf("Livro não encontrado.\n");
    } else {
        printf("%s - %s (%d) - ", livros[pos].titulo, livros[pos].autor, livros[pos].ano);
        if (livros[pos].disponivel == 1) {
            printf("Disponível\n");
        } else {
            printf("Emprestado\n");
        }
    }
}

void emprestar(Livro livros[], int total){
    char titulo[40];
    int pos;

    printf("Digite o título do livro: ");
    gets(titulo);

    pos = procuraTitulo(livros, total, titulo);

    if (pos == -1) {
        printf("Livro não encontrado.\n");
    } else if (livros[pos].disponivel == 0) {
        printf("Esse livro já está emprestado.\n");
    } else {
        livros[pos].disponivel = 0;
        printf("Livro emprestado!\n");
    }
}

void devolver(Livro livros[], int total){
    char titulo[40];
    int pos;

    printf("Digite o título do livro: ");
    gets(titulo);

    pos = procuraTitulo(livros, total, titulo);

    if (pos == -1) {
        printf("Livro não encontrado.\n");
    } else if (livros[pos].disponivel == 1) {
        printf("Esse livro não estava emprestado.\n");
    } else {
        livros[pos].disponivel = 1;
        printf("Livro devolvido!\n");
    }
}
