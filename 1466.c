/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1466
Data        : 07/12/2026
Objetivo    : Inserir números numa árvore binária de busca e imprimir por nível
Dificuldade : Adaptar o main.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

typedef struct No {
    int valor;
    struct No *esq, *dir;
} No;

No *novo(int v) {
    No *n = (No *)malloc(sizeof(No));
    n->valor = v;
    n->esq = n->dir = NULL;
    return n;
}

No *inserir(No *raiz, int v) {
    if (raiz == NULL) return novo(v);
    if (v < raiz->valor) raiz->esq = inserir(raiz->esq, v);
    else if (v > raiz->valor) raiz->dir = inserir(raiz->dir, v);
    return raiz;
}

void liberar(No *raiz) {
    if (raiz == NULL) return;
    liberar(raiz->esq);
    liberar(raiz->dir);
    free(raiz);
}

int main() {
    int c, caso, n, i, v, ini, fim, primeiro;
    No *raiz, **fila, *atual;
    scanf("%d", &c);
    for (caso = 1; caso <= c; caso++) {
        scanf("%d", &n);
        raiz = NULL;
        for (i = 0; i < n; i++) {
            scanf("%d", &v);
            raiz = inserir(raiz, v);
        }
        fila = (No **)malloc((n + 1) * sizeof(No *));
        ini = fim = 0;
        if (raiz != NULL) fila[fim++] = raiz;
        primeiro = 1;
        printf("Case %d:\n", caso);
        while (ini < fim) {
            atual = fila[ini++];
            if (!primeiro) printf(" ");
            printf("%d", atual->valor);
            primeiro = 0;
            if (atual->esq) fila[fim++] = atual->esq;
            if (atual->dir) fila[fim++] = atual->dir;
        }
        printf("\n\n");
        free(fila);
        liberar(raiz);
    }
    return 0;
}
