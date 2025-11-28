#include <stdio.h>
#include <stdlib.h>

#include "fila.h"
#include "peca.h"
#include "logica_fila.h"
#include "logica_peca.h"

void limparBuffer();

int main() {
    Fila f;
    Peca p;

    inicializarFila(&f);
    int opcao;
    do {
        printf("Menu:\n");
        printf("1 - Jogar peca (dequeue)\n");
        printf("2 - Inserir nova peca (enqueue)\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        printf("\n");
        limparBuffer();

        switch (opcao) {
            case 1:
                if (!filaVazia(&f)) {
                    p = desenfileirar(&f);
                    printf("Peça jogada: Tipo %c, ID %d\n", p.tipo, p.id);
                } else {
                    printf("Fila vazia! Nenhuma peca para jogar.\n");
                }
                break;
            case 2:
                p = gerarPeca();
                if (enfileirar(&f, &p) == 1) {
                    printf("Peca inserida: Tipo %c, ID %d\n", p.tipo, p.id);
                } else {
                    printf("Fila cheia! Nao eh possivel inserir nova peca.\n");
                }
                break;
            case 0:
                printf("Saindo do programa.\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
        listarFila(&f);
        printf("\n");
        
    } while (opcao != 0);
    return 0;
}

// funcao limpa buffer do teclado
void limparBuffer() {
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}