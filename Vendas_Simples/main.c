#include <stdio.h>
#include <stdlib.h>

#include "headers/cliente.h"
#include "headers/produto.h"
#include "headers/venda.h"

#define MAX_CLIENTES 10
#define MAX_PRODUTOS 10
#define MAX_VENDAS 10

int main() {
    Cliente clientes[MAX_CLIENTES];
    Produto produtos[MAX_PRODUTOS];
    Venda vendas[MAX_VENDAS];

    int totalClientes = 0;
    int totalProdutos = 0;
    int totalVendas = 0;

    int opcao;

    do {
        printf("\n========== SISTEMA DE VENDAS ==========\n");
        printf("1 - Cadastrar Cliente\n");
        printf("2 - Cadastrar Produto\n");
        printf("3 - Criar Venda\n");
        printf("4 - Mostrar Vendas\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

        case 1:
            if (totalClientes < MAX_CLIENTES) {
                cadastrarCliente(&clientes[totalClientes]);
                totalClientes++;
                printf("Cliente cadastrado com sucesso!\n");
            } else {
                printf("Limite de clientes atingido!\n");
            }
            break;

        case 2:
            if (totalProdutos < MAX_PRODUTOS) {
                cadastrarProduto(&produtos[totalProdutos]);
                totalProdutos++;
                printf("Produto cadastrado com sucesso!\n");
            } else {
                printf("Limite de produtos atingido!\n");
            }
            break;

        case 3:
            if (totalVendas < MAX_VENDAS) {
                printf("\n--- Criando Venda ---\n");
                cadastrarVenda(&vendas[totalVendas]);
                totalVendas++;
                printf("Venda realizada com sucesso!\n");
            } else {
                printf("Limite de vendas atingido!\n");
            }
            break;

        case 4:
            if (totalVendas == 0) {
                printf("Nenhuma venda cadastrada.\n");
            } else {
                for (int i = 0; i < totalVendas; i++) {
                    mostrarVenda(vendas[i]);
                }
            }
            break;

        case 0:
            printf("Encerrando o sistema...\n");
            break;

        default:
            printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}
