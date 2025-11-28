#ifndef LOGICA_FILA_H
#define LOGICA_FILA_H

#include "fila.h"
#include "peca.h"

void inicializarFila(Fila* fila);
int filaVazia(Fila* fila);
int filaCheia(Fila* fila);
int enfileirar(Fila* f, Peca* p);   // enqueue 
Peca desenfileirar(Fila* fila);     // dequeue
void listarFila(Fila* fila);

#endif