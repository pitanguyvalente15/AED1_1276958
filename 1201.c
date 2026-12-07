/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1201
Data        : 07/12/2026
Objetivo    : Implementar inserção, remoção, busca e os três percursos em uma ABB.
Dificuldade : Adaptar o main para que não houvesse presentation error.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct No {
    int valor;
    struct No *esq, *dir;
} No;

int primeiro;

No *inserir(No *r, int v) {
    if (r == NULL) {
        r = (No *)malloc(sizeof(No));
        r->valor = v;
        r->esq = r->dir = NULL;
        return r;
    }
    if (v < r->valor) r->esq = inserir(r->esq, v);
    else if (v > r->valor) r->dir = inserir(r->dir, v);
    return r;
}

No *maximo(No *r) {
    while (r->dir != NULL) r = r->dir;
    return r;
}

No *remover(No *r, int v) {
    No *tmp;
    if (r == NULL) return NULL;
    if (v < r->valor) {
        r->esq = remover(r->esq, v);
    } else if (v > r->valor) {
        r->dir = remover(r->dir, v);
    } else {
        if (r->esq == NULL) {
            tmp = r->dir;
            free(r);
            return tmp;
        }
        if (r->dir == NULL) {
            tmp = r->esq;
            free(r);
            return tmp;
        }
        tmp = maximo(r->esq);
        r->valor = tmp->valor;
        r->esq = remover(r->esq, tmp->valor);
    }
    return r;
}

int buscar(No *r, int v) {
    while (r != NULL) {
        if (v == r->valor) return 1;
        r = (v < r->valor) ? r->esq : r->dir;
    }
    return 0;
}

void imprimir(int v) {
    if (!primeiro) printf(" ");
    printf("%d", v);
    primeiro = 0;
}

void infixa(No *r) {
    if (r == NULL) return;
    infixa(r->esq);
    imprimir(r->valor);
    infixa(r->dir);
}

void prefixa(No *r) {
    if (r == NULL) return;
    imprimir(r->valor);
    prefixa(r->esq);
    prefixa(r->dir);
}

void posfixa(No *r) {
    if (r == NULL) return;
    posfixa(r->esq);
    posfixa(r->dir);
    imprimir(r->valor);
}

int main() {
    char cmd[16];
    int v;
    No *raiz = NULL;
    while (scanf("%s", cmd) == 1) {
        if (strcmp(cmd, "I") == 0) {
            scanf("%d", &v);
            raiz = inserir(raiz, v);
        } else if (strcmp(cmd, "R") == 0) {
            scanf("%d", &v);
            raiz = remover(raiz, v);
        } else if (strcmp(cmd, "P") == 0) {
            scanf("%d", &v);
            if (buscar(raiz, v)) printf("%d existe\n", v);
            else printf("%d nao existe\n", v);
        } else if (strcmp(cmd, "INFIXA") == 0) {
            primeiro = 1;
            infixa(raiz);
            printf("\n");
        } else if (strcmp(cmd, "PREFIXA") == 0) {
            primeiro = 1;
            prefixa(raiz);
            printf("\n");
        } else if (strcmp(cmd, "POSFIXA") == 0) {
            primeiro = 1;
            posfixa(raiz);
            printf("\n");
        }
    }
    return 0;
}
