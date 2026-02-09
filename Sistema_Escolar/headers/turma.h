#ifndef TURMA_H
#define TURMA_H

#include "aluno.h"

typedef struct {
    int codigo;
    char nome[20];
    int qAlunos;
    Aluno alunos[10];
} Turma;

#endif
