#include <stdio.h>
#include "../headers/produto.h"

void cadastrarProduto(Produto *p) {
    printf("Codigo do produto: ");
    scanf("%d", &p->codigo);

    printf("Nome do produto: ");
    scanf(" %49[^\n]", p->nome);

    printf("Preco do produto: ");
    scanf("%f", &p->preco);
}

void mostrarProduto(Produto p) {
    printf("Produto: %s | Preco: R$ %.2f\n", p.nome, p.preco);
}
