#ifndef USUARIO_H
#define USUARIO_H

typedef struct usuario
{
    int id;
    char nome[50];
} Usuario;

void criarUsuario();

#endif