#ifndef LIVRO_H
#define LIVRO_H

typedef struct livro
{
    int codigo;
    char titulo[100];
    char autor[100];
} Livro;

void criarLivro();

#endif