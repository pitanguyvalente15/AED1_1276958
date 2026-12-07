/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1076
Data        : 07/12/2026
Objetivo    : Calcular quantos passos são necessários para percorrer todas as arestas da árvore de busca em profundidade (DFS) a partir de um vértice.
Dificuldade : Compreender o problema.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

char *adj;
char *vis;
int V, W, cont;

void dfs(int u) {
    int v;
    vis[u] = 1;
    for (v = 0; v < W; v++) {
        if (adj[u * W + v] && !vis[v]) {
            cont++;
            dfs(v);
        }
    }
}

int main() {
    int t, ini, a, i, x, y;
    scanf("%d", &t);
    while (t--) {
        scanf("%d", &ini);
        scanf("%d %d", &V, &a);
        W = V + 1;
        adj = (char *)calloc(W * W, sizeof(char));
        vis = (char *)calloc(W, sizeof(char));
        for (i = 0; i < a; i++) {
            scanf("%d %d", &x, &y);
            adj[x * W + y] = 1;
            adj[y * W + x] = 1;
        }
        cont = 0;
        dfs(ini);
        printf("%d\n", 2 * cont);
        free(adj);
        free(vis);
    }
    return 0;
}
