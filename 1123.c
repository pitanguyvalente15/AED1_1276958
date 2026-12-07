/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1123
Data        : 07/12/2026
Objetivo    : Achar o menor custo entre duas cidades com estradas de mão única e de mão dupla, usando caminho mínimo.
Dificuldade : O Dijkstra.
Uso de IA   : Corrigir erro do beecrowd
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

#define INF 0x3f3f3f3f

int *head, *prox, *dest, *peso;
int ne;

void adicionar(int u, int v, int p) {
    dest[ne] = v;
    peso[ne] = p;
    prox[ne] = head[u];
    head[u] = ne++;
}

int main() {
    int n, m, c, k, i, j, u, v, p, e, melhor;
    int *dist, *feito;
    while (scanf("%d %d %d %d", &n, &m, &c, &k) == 4 && (n || m || c || k)) {
        head = (int *)malloc(n * sizeof(int));
        prox = (int *)malloc((2 * m + 1) * sizeof(int));
        dest = (int *)malloc((2 * m + 1) * sizeof(int));
        peso = (int *)malloc((2 * m + 1) * sizeof(int));
        dist = (int *)malloc(n * sizeof(int));
        feito = (int *)calloc(n, sizeof(int));
        for (i = 0; i < n; i++) {
            head[i] = -1;
            dist[i] = INF;
        }
        ne = 0;
        for (i = 0; i < m; i++) {
            scanf("%d %d %d", &u, &v, &p);
            if (u < c && v < c) {
                if (v == u + 1) adicionar(u, v, p);
                else if (u == v + 1) adicionar(v, u, p);
            } else if (u < c) {
                adicionar(v, u, p);
            } else if (v < c) {
                adicionar(u, v, p);
            } else {
                adicionar(u, v, p);
                adicionar(v, u, p);
            }
        }
        dist[k] = 0;
        for (i = 0; i < n; i++) {
            u = -1;
            melhor = INF;
            for (j = 0; j < n; j++) {
                if (!feito[j] && dist[j] < melhor) {
                    melhor = dist[j];
                    u = j;
                }
            }
            if (u == -1) break;
            feito[u] = 1;
            for (e = head[u]; e != -1; e = prox[e]) {
                if (dist[u] + peso[e] < dist[dest[e]])
                    dist[dest[e]] = dist[u] + peso[e];
            }
        }
        printf("%d\n", dist[c - 1]);
        free(head);
        free(prox);
        free(dest);
        free(peso);
        free(dist);
        free(feito);
    }
    return 0;
}
