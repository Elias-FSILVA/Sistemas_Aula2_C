#include <stdio.h>
#include "../headers/cliente.h"

void cadastrarCliente(Cliente *c) {
    printf("Codigo do cliente: ");
    scanf("%d", &c->codigo);

    printf("Nome do cliente: ");
    scanf(" %49[^\n]", c->nome);
}

void mostrarCliente(Cliente c) {
    printf("Cliente: %s (ID %d)\n", c.nome, c.codigo);
}
