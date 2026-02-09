#ifndef VENDA_H
#define VENDA_H

#include "cliente.h"
#include "produto.h"

#define MAX_PRODUTOS 10

typedef struct {
    int codigo;
    Cliente cliente;
    Produto produtos[MAX_PRODUTOS];
    int quantidades[MAX_PRODUTOS];
    int totalProdutos;
    float valorTotal;
} Venda;

void cadastrarVenda(Venda *v);
void mostrarVenda(Venda v);

#endif
