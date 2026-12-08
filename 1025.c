/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1025
Data        : 07/12/2026
Objetivo    : Ordenar as bolinhas e responder, para cada consulta, em que posição ela aparece pela primeira vez ou se não existe.
Dificuldade : fazer a função recursiva.
Uso de IA   : Usei para me auxiliar a fazer a função main.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int comparar(const void *a, const void *b) {
    return *(const int *)a - *(const int *)b;
}

int main() {
    int n, q, i, x, caso = 0, pos, lo, hi, meio;
    int *v;
    while (scanf("%d %d", &n, &q) == 2 && (n || q)) {
        v = (int *)malloc(n * sizeof(int));
        for (i = 0; i < n; i++) scanf("%d", &v[i]);
        qsort(v, n, sizeof(int), comparar);
        printf("CASE# %d:\n", ++caso);
        while (q--) {
            scanf("%d", &x);
            pos = -1;
            lo = 0;
            hi = n - 1;
            while (lo <= hi) {
                meio = (lo + hi) / 2;
                if (v[meio] >= x) {
                    if (v[meio] == x) pos = meio;
                    hi = meio - 1;
                } else {
                    lo = meio + 1;
                }
            }
            if (pos >= 0) printf("%d found at %d\n", x, pos + 1);
            else printf("%d not found\n", x);
        }
        free(v);
    }
    return 0;
}
