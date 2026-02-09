#include <stdio.h>
#include "../headers/emprestimo.h"

#define MAX_EMPRESTIMOS 100

static Emprestimo emprestimos[MAX_EMPRESTIMOS];
static int totalEmprestimos = 0;


void criarEmprestimo()
{
    if (totalEmprestimos >= MAX_EMPRESTIMOS)
    {
        printf("Limite de emprestimos atingido.\n");
        return;
    }

    Emprestimo *emprestimo = &emprestimos[totalEmprestimos];

    printf("Digite o ID do usuario: ");
    scanf("%d", &emprestimo->usuario.id);
    getchar();

    printf("Digite o codigo do livro: ");
    scanf("%d", &emprestimo->livro.codigo);
    getchar();

    printf("Digite a data do emprestimo (dd/mm/aaaa): ");
    fgets(emprestimo->dataEmprestimo, sizeof(emprestimo->dataEmprestimo), stdin);

    totalEmprestimos++;

    printf("\nEmprestimo registrado com sucesso!\n");
}


void listarEmprestimos()
{
    if (totalEmprestimos == 0)
    {
        printf("Nenhum emprestimo registrado.\n");
        return;
    }

    printf("\n--- Emprestimos Ativos ---\n");

    for (int i = 0; i < totalEmprestimos; i++)
    {
        printf("\nEmprestimo %d\n", i + 1);
        printf("Usuario ID: %d\n", emprestimos[i].usuario.id);
        printf("Livro Codigo: %d\n", emprestimos[i].livro.codigo);
        printf("Data: %s\n", emprestimos[i].dataEmprestimo);
        printf("-------------------------\n");
    }
}