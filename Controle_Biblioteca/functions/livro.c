#include <stdio.h>
#include "../headers/livro.h"

void criarLivro()
{
    Livro livro;

    printf("Digite o codigo do livro: ");
    scanf("%d", &livro.codigo);
    getchar();

    printf("Digite o titulo do livro: ");
    fgets(livro.titulo, sizeof(livro.titulo), stdin);

    printf("Digite o autor do livro: ");
    fgets(livro.autor, sizeof(livro.autor), stdin);

    printf("\n--- Dados do Livro ---\n");
    printf("Codigo: %d\n", livro.codigo);
    printf("Titulo: %s", livro.titulo);
    printf("Autor: %s", livro.autor);

}