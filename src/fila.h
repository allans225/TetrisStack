// Estrutura para FILA de peças

#ifndef FILA_H
#define FILA_H

#include "peca.h"

#define TAMANHO_MAX 5

typedef struct {
    Peca pecas[TAMANHO_MAX]; // Array para armazenar as peças
    int inicio;              // Índice da frente da fila
    int fim;                 // Índice de trás da fila
    int tamanho;             // Tamanho atual da fila
} Fila;

#endif