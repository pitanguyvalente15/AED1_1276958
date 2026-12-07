/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1172
Data        : 07/12/2026
Objetivo    : Ler 10 números, trocar os não positivos por 1 e imprimir, usando só ponteiros.
Dificuldade : Usar os ponteiros.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int *x, *p;
    x = (int *)malloc(10 * sizeof(int));
    for (p = x; p < x + 10; p++) {
        scanf("%d", p);
        if (*p <= 0) *p = 1;
    }
    for (p = x; p < x + 10; p++)
        printf("X[%d] = %d\n", (int)(p - x), *p);
    free(x);
    return 0;
}
