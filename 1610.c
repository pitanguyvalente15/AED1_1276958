/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1610
Data        : 17/11/2026
Objetivo    : Verificar se existe um ciclo em um grafo.
Dificuldade : Entender como detectar os ciclos.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>
#include <stdlib.h>

int main() {
    int T;
    scanf("%d", &T);

    while (T--) {
        int N, M;
        scanf("%d %d", &N, &M);

        int *cabeca = malloc((N + 1) * sizeof(int));
        int *destino = malloc(M * sizeof(int));
        int *prox = malloc(M * sizeof(int));
        int *grauEntrada = calloc(N + 1, sizeof(int));
        int *fila = malloc((N + 1) * sizeof(int));

        if (cabeca == NULL || destino == NULL ||
            prox == NULL || grauEntrada == NULL ||
            fila == NULL) {
            free(cabeca);
            free(destino);
            free(prox);
            free(grauEntrada);
            free(fila);
            return 1;
        }

        for (int i = 1; i <= N; i++) {
            cabeca[i] = -1;
        }

        for (int i = 0; i < M; i++) {
            int A, B;
            scanf("%d %d", &A, &B);

            destino[i] = B;
            prox[i] = cabeca[A];
            cabeca[A] = i;

            grauEntrada[B]++;
        }

        int inicio = 0;
        int fim = 0;

        for (int i = 1; i <= N; i++) {
            if (grauEntrada[i] == 0) {
                fila[fim++] = i;
            }
        }

        int processados = 0;

        while (inicio < fim) {
            int atual = fila[inicio++];

            processados++;

            for (int i = cabeca[atual]; i != -1; i = prox[i]) {
                int vizinho = destino[i];

                grauEntrada[vizinho]--;

                if (grauEntrada[vizinho] == 0) {
                    fila[fim++] = vizinho;
                }
            }
        }

        if (processados < N) {
            printf("SIM\n");
        } else {
            printf("NAO\n");
        }

        free(cabeca);
        free(destino);
        free(prox);
        free(grauEntrada);
        free(fila);
    }

    return 0;
}
