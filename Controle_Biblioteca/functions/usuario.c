#include <stdio.h>
#include "../headers/usuario.h"

void criarUsuario()
{
    Usuario usuario;

    printf("Digite o ID do usuario: ");
    scanf("%d", &usuario.id);
    getchar();

    printf("Digite o nome do usuario: ");
    fgets(usuario.nome, sizeof(usuario.nome), stdin);

    printf("\n--- Dados do Usuario ---\n");
    printf("ID: %d\n", usuario.id);
    printf("Nome: %s", usuario.nome);

}





