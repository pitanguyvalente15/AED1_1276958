/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1082
Data        : 07/12/2026
Objetivo    : Com grafo não direcionado com vértices em letras, listar cada componente em ordem alfabética e contar quantos existem.	
Dificuldade : Usar as strings.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <string.h>

int adj[26][26];
int vis[26];
int comp[26];
int tam;
int V;

void dfs(int u) {
    int v;
    vis[u] = 1;
    comp[tam++] = u;
    for (v = 0; v < V; v++)
        if (adj[u][v] && !vis[v]) dfs(v);
}

int main() {
    int n, caso, e, i, j, t, a, b, total, tmp;
    char x, y;
    scanf("%d", &n);
    for (caso = 1; caso <= n; caso++) {
        scanf("%d %d", &V, &e);
        memset(adj, 0, sizeof(adj));
        memset(vis, 0, sizeof(vis));
        for (i = 0; i < e; i++) {
            scanf(" %c %c", &x, &y);
            a = x - 'a';
            b = y - 'a';
            adj[a][b] = 1;
            adj[b][a] = 1;
        }
        printf("Case #%d:\n", caso);
        total = 0;
        for (i = 0; i < V; i++) {
            if (!vis[i]) {
                tam = 0;
                dfs(i);
                for (j = 0; j < tam - 1; j++)
                    for (t = j + 1; t < tam; t++)
                        if (comp[j] > comp[t]) {
                            tmp = comp[j];
                            comp[j] = comp[t];
                            comp[t] = tmp;
                        }
                for (j = 0; j < tam; j++) printf("%c,", 'a' + comp[j]);
                printf("\n");
                total++;
            }
        }
        printf("%d connected components\n\n", total);
    }
    return 0;
}
