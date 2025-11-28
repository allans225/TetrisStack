#include "peca.h"

#include <stdlib.h>
#include <time.h>

Peca gerarPeca() {
    static int contador_id = 0; // Contador estático para IDs únicos
    Peca nova_peca;
    char tipos_pecas[] = {'I', 'O', 'T', 'L'};
    int indice_tipo = rand() % 4; // Seleciona um tipo aleatório
    nova_peca.tipo = tipos_pecas[indice_tipo];
    nova_peca.id = contador_id++;
    return nova_peca;
}