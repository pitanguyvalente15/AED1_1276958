/* --------------------------------------------------------------------------
Disciplina  : Algortimo e Estrutura de Dados 2026S2
Nome        : Clayton Pitanguy Valente
Linguagem   : C
Problema    : https://judge.beecrowd.com/pt/problems/view/1069
Data        : 07/12/2026
Objetivo    : Contar pares em uma string usando pilha
Dificuldade : Adaptar o main.
Uso de IA   : Não usei.
-------------------------------------------------------------------------- */
#include <stdio.h>

#define MAX 1024

char pilha[MAX];
int topo;

void empilhar(char c) {
    pilha[topo++] = c;
}

char desempilhar() {
    return pilha[--topo];
}

int main() {
    int n, i, diamantes;
    char linha[MAX];
    scanf("%d", &n);
    while (n--) {
        scanf("%s", linha);
        topo = 0;
        diamantes = 0;
        for (i = 0; linha[i] != '\0'; i++) {
            if (linha[i] == '<') {
                empilhar('<');
            } else if (linha[i] == '>' && topo > 0) {
                desempilhar();
                diamantes++;
            }
        }
        printf("%d\n", diamantes);
    }
    return 0;
}
