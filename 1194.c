/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1194
Data        : 28/11/2026
Objetivo    : Imprimir na pós-ordem
Dificuldade : Criar a função "contruirArvore"
Uso de IA   : Não usei
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct No{
    char valor;
    struct No *esq;
    struct No *dir;
} No;

No *criarNo(char l);
void liberaArvore (No *raiz);
void posOrdem(No *raiz);
No *construirArvore(char pre[], char in[],int inicio, int fim, int *indice);

int main() {
    int C, num;
    char s1[53], s2[53];

    scanf("%d", &C);

    for (int i = 0; i < C; i++) {
        int indice = 0;
        scanf("%d %52s %52s", &num, s1, s2);

        No *raiz = construirArvore(s1, s2, 0, num - 1, &indice);
        posOrdem(raiz);
        printf("\n");

        liberaArvore(raiz);
    }

    return 0;
}

No *criarNo(char l){
    No *novo = malloc(sizeof(No));
    if(novo == NULL) return NULL;

    novo->valor = l;
    novo->esq = NULL;
    novo->dir = NULL;
    return novo;
}

void posOrdem(No *raiz){
    if(raiz == NULL) return;

    posOrdem(raiz->esq);
    posOrdem(raiz->dir);
    printf("%c", raiz->valor);
}

void liberaArvore (No *raiz){
    if(raiz==NULL) return;

    liberaArvore(raiz->esq);
    liberaArvore(raiz->dir);

    free(raiz);
}

No *construirArvore(char pre[], char in[],int inicio, int fim, int *indice){
    if (inicio > fim) {
        return NULL;
    }

    char valor = pre[*indice];
    (*indice)++;

    No *raiz = criarNo(valor);

    int pos;

    for (pos = inicio; pos <= fim; pos++) {
        if (in[pos] == valor) {
            break;
        }
    }

    raiz->esq = construirArvore(
        pre, in, inicio, pos - 1, indice
    );

    raiz->dir = construirArvore(
        pre, in, pos + 1, fim, indice
    );

    return raiz;
}
