/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1557
Data        : 07/12/2026
Objetivo    : Montar e imprimir uma matriz com elementos, alinhados por largura, usando alocação dinâmica.
Dificuldade : Entender que era preciso usar o long long
Uso de IA   : Uso do long long
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i, j, largura;
    long long **mat, maior;
    while (scanf("%d", &n) == 1 && n != 0) {
        mat = (long long **)malloc(n * sizeof(long long *));
        for (i = 0; i < n; i++)
            mat[i] = (long long *)malloc(n * sizeof(long long));
        for (i = 0; i < n; i++)
            for (j = 0; j < n; j++)
                mat[i][j] = 1LL << (i + j);
        maior = mat[n - 1][n - 1];
        largura = 0;
        while (maior > 0) {
            largura++;
            maior /= 10;
        }
        for (i = 0; i < n; i++) {
            for (j = 0; j < n; j++) {
                if (j > 0) printf(" ");
                printf("%*lld", largura, mat[i][j]);
            }
            printf("\n");
        }
        printf("\n");
        for (i = 0; i < n; i++) free(mat[i]);
        free(mat);
    }
    return 0;
}
