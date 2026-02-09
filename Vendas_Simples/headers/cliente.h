#ifndef CLIENTE_H
#define CLIENTE_H

typedef struct {
    int codigo;
    char nome[50];
} Cliente;

void cadastrarCliente(Cliente *c);
void mostrarCliente(Cliente c);

#endif
