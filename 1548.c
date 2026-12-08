/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1548
Data        : 07/12/2026
Objetivo    : Dadas as notas dos alunos, contar quantos já estão na posição certa se a fila for reorganizada da maior nota para a menor.
Dificuldade : 
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>

int main() {
    int n, m, i, j, tmp, cont;
    int a[1005], b[1005];
    scanf("%d", &n);
    while (n--) {
        scanf("%d", &m);
        for (i = 0; i < m; i++) {
            scanf("%d", &a[i]);
            b[i] = a[i];
        }
        for (i = 1; i < m; i++) {
            tmp = b[i];
            j = i - 1;
            while (j >= 0 && b[j] < tmp) {
                b[j + 1] = b[j];
                j--;
            }
            b[j + 1] = tmp;
        }
        cont = 0;
        for (i = 0; i < m; i++)
            if (a[i] == b[i]) cont++;
        printf("%d\n", cont);
    }
    return 0;
}
