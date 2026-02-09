#include <stdio.h>
#include "headers/emprestimo.h"
#include "headers/livro.h"
#include "headers/usuario.h"

int main()
{
    int opcao;

    do
    {
        printf(" ------ Seja Bem-Vindo ao ------\n");
        printf(" ----- Sistema de Biblioteca -----\n\n");
        printf("Escolha uma opcao:\n");
        printf("1. Criar Usuario\n");
        printf("2. Criar Livro\n");
        printf("3. Criar Emprestimo\n");
        printf("4. Listar livros emprestados por usuario\n");
        printf("0. Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);
        getchar();

        switch (opcao)
        {
        case 1:
            criarUsuario();
            break;
        case 2:
            criarLivro();
            break;
        case 3:
            criarEmprestimo();
            break;
        case 4:
            listarEmprestimos();
            break;
        case 0:
            printf("Saindo do sistema...\n");
            break;
        default:
            printf("Opcao invalida! Tente novamente.\n");
            break;
        }
    } while (opcao != 0);

    return 0;
}
