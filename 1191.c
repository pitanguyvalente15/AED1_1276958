/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1191
Data        : 07/12/2026
Objetivo    : Reconstruir uma árvore a partir dos percursos pré-ordem e em-ordem e imprimir o pós-ordem.
Dificuldade : Criar a função da posfixa.
Uso de IA   : Auxílio na criação da função.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

void posfixa(char *pre, char *in, int n) {
    int k;
    if (n <= 0) return;
    for (k = 0; k < n && in[k] != pre[0]; k++);
    posfixa(pre + 1, in, k);
    posfixa(pre + 1 + k, in + k + 1, n - 1 - k);
    putchar(pre[0]);
}

int main() {
    char pre[128], in[128];
    while (scanf("%s %s", pre, in) == 2) {
        posfixa(pre, in, (int)strlen(pre));
        putchar('\n');
    }
    return 0;
}
