#include <stdio.h>
#include <string.h>
#include "headers\turma.h"

#define MAX_TURMAS 5

Turma turmas[MAX_TURMAS];
int totalTurmas = 0;

void cadastrarTurma()
{
    if (totalTurmas >= MAX_TURMAS)
    {
        printf("Limite de turmas atingido!\n");
        return;
    }

    Turma t;
    t.qAlunos = 0;

    printf("Codigo da turma: ");
    scanf("%d", &t.codigo);
    getchar();

    printf("Nome da turma: ");
    fgets(t.nome, sizeof(t.nome), stdin);
    t.nome[strcspn(t.nome, "\n")] = '\0';

    turmas[totalTurmas++] = t;
    printf("Turma cadastrada com sucesso!\n");
}

void cadastrarAluno()
{
    int codigo;
    printf("Codigo da turma: ");
    scanf("%d", &codigo);

    for (int i = 0; i < totalTurmas; i++)
    {
        if (turmas[i].codigo == codigo)
        {
            if (turmas[i].qAlunos >= 10)
            {
                printf("Turma cheia!\n");
                return;
            }

            Aluno a;

            printf("ID do aluno: ");
            scanf("%d", &a.id);
            getchar();

            printf("Nome do aluno: ");
            fgets(a.nome, sizeof(a.nome), stdin);
            a.nome[strcspn(a.nome, "\n")] = '\0';

            printf("Nota: ");
            scanf("%f", &a.nota);

            turmas[i].alunos[turmas[i].qAlunos++] = a;
            printf("Aluno cadastrado!\n");
            return;
        }
    }

    printf("Turma nao encontrada.\n");
}

void listarAlunos()
{
    int codigo;
    printf("Codigo da turma: ");
    scanf("%d", &codigo);

    for (int i = 0; i < totalTurmas; i++)
    {
        if (turmas[i].codigo == codigo)
        {
            printf("\nAlunos da turma %s:\n", turmas[i].nome);

            for (int j = 0; j < turmas[i].qAlunos; j++)
            {
                printf("ID: %d | Nome: %s | Nota: %.2f\n",
                       turmas[i].alunos[j].id,
                       turmas[i].alunos[j].nome,
                       turmas[i].alunos[j].nota);
            }
            return;
        }
    }

    printf("Turma nao encontrada.\n");
}

int main()
{
    int opcao;

    do
    {
        printf("\n===== MENU =====\n");
        printf("1 - Cadastrar Turma\n");
        printf("2 - Cadastrar Aluno\n");
        printf("3 - Listar Alunos da Turma\n");
        printf("0 - Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao)
        {
        case 1:
            cadastrarTurma();
            break;
        case 2:
            cadastrarAluno();
            break;
        case 3:
            listarAlunos();
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
