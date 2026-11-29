#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int lancamentos[30];
    int cont[6] = {0, 0, 0, 0, 0, 0};
    int i;

    srand(time(NULL));

    for (i = 0; i < 30; i++) {
        lancamentos[i] = rand() % 6 + 1;
        cont[lancamentos[i] - 1]++;
    }

    for (i = 0; i < 6; i++) {
        printf("Face %d: %d vezes\n", i + 1, cont[i]);
    }

    system("PAUSE");
    return 0;
}
