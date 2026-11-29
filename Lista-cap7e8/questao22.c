#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

typedef struct { float x, y; } Ponto;
typedef struct { Ponto inf_esq; Ponto sup_dir; } Retangulo;

float area(Retangulo r);
float perimetro(Retangulo r);
int contemPonto(Retangulo r, Ponto p);

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Retangulo r1, r2;
    Ponto p;

    printf("Canto inferior esquerdo (x y): ");
    scanf("%f %f", &r1.inf_esq.x, &r1.inf_esq.y);
    printf("Canto superior direito (x y): ");
    scanf("%f %f", &r1.sup_dir.x, &r1.sup_dir.y);
    printf("Ponto (x y): ");
    scanf("%f %f", &p.x, &p.y);

    if (r1.sup_dir.x <= r1.inf_esq.x || r1.sup_dir.y <= r1.inf_esq.y) {
        printf("Erro: os cantos do retângulo estão errados!\n");
    } else {
        printf("Área: %.2f\n", area(r1));
        printf("Perímetro: %.2f\n", perimetro(r1));

        if (contemPonto(r1, p) == 1) {
            printf("O ponto está dentro do retângulo.\n");
        } else {
            printf("O ponto está fora do retângulo.\n");
        }

        r2 = r1;
        printf("Cópia r2: (%.2f, %.2f) até (%.2f, %.2f)\n", r2.inf_esq.x, r2.inf_esq.y, r2.sup_dir.x, r2.sup_dir.y);
    }

    system("PAUSE");
    return 0;
}

float area(Retangulo r){
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return largura * altura;
}

float perimetro(Retangulo r){
    float largura = r.sup_dir.x - r.inf_esq.x;
    float altura = r.sup_dir.y - r.inf_esq.y;

    return 2 * (largura + altura);
}

int contemPonto(Retangulo r, Ponto p){
    if (p.x >= r.inf_esq.x && p.x <= r.sup_dir.x && p.y >= r.inf_esq.y && p.y <= r.sup_dir.y) {
        return 1;
    } else {
        return 0;
    }
}
