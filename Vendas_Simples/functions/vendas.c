#include <stdio.h>
#include "../headers/venda.h"
#include "../headers/produto.h"
#include "../headers/cliente.h"

void cadastrarVenda(Venda *v) {
    int i;

    v->valorTotal = 0;

    printf("Codigo da venda: ");
    scanf("%d", &v->codigo);

    printf("\n--- Cadastro do Cliente ---\n");
    cadastrarCliente(&v->cliente);

    printf("\nQuantos produtos na venda? ");
    scanf("%d", &v->totalProdutos);

    for (i = 0; i < v->totalProdutos; i++) {
        printf("\n--- Produto %d ---\n", i + 1);
        cadastrarProduto(&v->produtos[i]);

        printf("Quantidade: ");
        scanf("%d", &v->quantidades[i]);

        v->valorTotal += v->produtos[i].preco * v->quantidades[i];
    }
}

void mostrarVenda(Venda v) {
    int i;

    printf("\n===== RESUMO DA VENDA =====\n");
    printf("Venda #%d\n", v.codigo);
    mostrarCliente(v.cliente);

    for (i = 0; i < v.totalProdutos; i++) {
        printf("%s | Qtd: %d | Subtotal: R$ %.2f\n",
               v.produtos[i].nome,
               v.quantidades[i],
               v.produtos[i].preco * v.quantidades[i]);
    }

    printf("\nVALOR TOTAL: R$ %.2f\n", v.valorTotal);
}
