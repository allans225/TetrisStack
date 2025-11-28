#include "logica_fila.h"

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void inicializarFila(Fila* fila) {
    fila->inicio = 0;
    fila->fim = -1;
    fila->tamanho = 0;
}

// Retorna 1 se cheia, 0 se não
int filaCheia(Fila *f) {
    return (f->tamanho >= TAMANHO_MAX);
}
// Retorna 1 se vazia, 0 se não
int filaVazia(Fila *f) {
    return (f->tamanho == 0);
}
// Enqueue
// Retorna 1 se sucesso, 0 se falha
int enfileirar(Fila *f, Peca *p) {
    if (filaCheia(f)) {
        printf("Erro: Fila cheia! Nao cabe a peca %c-%d\n", p->tipo, p->id);
        return 0;
    }

    // Lógica Circular: Se fim for o último índice, volta para 0
    f->fim = (f->fim + 1) % TAMANHO_MAX;

    // inserindo a peça
    f->pecas[f->fim].tipo = p->tipo;
    f->pecas[f->fim].id = p->id;
    
    f->tamanho++;
    printf(">> Peca inserida: [Tipo: %c | ID: %d]\n", p->tipo, p->id);
    return 1;
}

// Dequeue
// Retorna a Peca removida. Se vazia, retorna uma peca "inválida"
Peca desenfileirar(Fila *f) {
    Peca pecaRemovida; 
    
    if (filaVazia(f)) {
        printf("Erro: Fila vazia! Nada para remover.\n");
        // Retorna um objeto de erro (X, -1)
        pecaRemovida.tipo = 'X'; 
        pecaRemovida.id = -1;
        return pecaRemovida;
    }

    // Pega a peça do início
    pecaRemovida = f->pecas[f->inicio];

    // Avança o início (Circular)
    f->inicio = (f->inicio + 1) % TAMANHO_MAX;
    
    f->tamanho--;
    return pecaRemovida;
}

void listarFila(Fila *f) {
    if (filaVazia(f)) {
        printf("Fila Vazia: [ ]\n");
        return;
    }

    printf("Fila atual (%d itens): Inicio-> ", f->tamanho);
    
    int i = f->inicio;
    int count = 0;

    while (count < f->tamanho) {
        // Acessa o array no índice i
        printf("[%c-%02d] ", f->pecas[i].tipo, f->pecas[i].id);
        
        // Avanço circular para impressão
        i = (i + 1) % TAMANHO_MAX;
        count++;
    }
    printf("<-Fim\n");
}