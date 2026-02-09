#ifndef EMPRESTIMO_H
#define EMPRESTIMO_H
#include "livro.h"
#include "usuario.h"

typedef struct emprestimo
{
    Livro livro;
    Usuario usuario;
    char dataEmprestimo[11];
} Emprestimo;

void criarEmprestimo();

void listarEmprestimos();

#endif