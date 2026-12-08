/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1162
Data        : 07/12/2026
Objetivo    : Contar o menor número de trocas de vagões vizinhos para ordenar o trem.
Dificuldade : Entender o enunciado.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n, l, i, j, tmp, trocas;
    int v[64];
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &l);
        for (i = 0; i < l; i++) scanf("%d", &v[i]);
        trocas = 0;
        for (i = 0; i < l - 1; i++) {
            for (j = 0; j < l - 1 - i; j++) {
                if (v[j] > v[j + 1]) {
                    tmp = v[j];
                    v[j] = v[j + 1];
                    v[j + 1] = tmp;
                    trocas++;
                }
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", trocas);
    }
    return 0;
}
