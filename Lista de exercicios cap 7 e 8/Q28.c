#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct
{
    char titulo[100];
    char autor[100];
    int ano;
    int disponivel;
} Livro;

void limparBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF);
}

void cadastrarLivro(Livro acervo[], int *qtd)
{
    if (*qtd >= MAX_LIVROS)
    {
        printf("Acervo lotado!\n");
        return;
    }

    printf("Titulo: ");
    fgets(acervo[*qtd].titulo, sizeof(acervo[*qtd].titulo), stdin);
    acervo[*qtd].titulo[strcspn(acervo[*qtd].titulo, "\n")] = '\0';

    printf("Autor: ");
    fgets(acervo[*qtd].autor, sizeof(acervo[*qtd].autor), stdin);
    acervo[*qtd].autor[strcspn(acervo[*qtd].autor, "\n")] = '\0';

    printf("Ano: ");
    scanf("%d", &acervo[*qtd].ano);
    limparBuffer();

    acervo[*qtd].disponivel = 1;
    (*qtd)++;

    printf("Livro cadastrado com sucesso!\n");
}

void listarLivros(Livro acervo[], int qtd)
{
    if (qtd == 0)
    {
        printf("Nenhum livro cadastrado.\n");
        return;
    }

    printf("\n--- Acervo da Biblioteca ---\n");
    for (int i = 0; i < qtd; i++)
    {
        printf("%d. %s | Autor: %s | Ano: %d | Status: %s\n",
               i + 1,
               acervo[i].titulo,
               acervo[i].autor,
               acervo[i].ano,
               acervo[i].disponivel ? "Disponivel" : "Emprestado");
    }
}

int buscarPorTitulo(Livro acervo[], int qtd, char tituloBusca[])
{
    for (int i = 0; i < qtd; i++)
    {
        if (strcmp(acervo[i].titulo, tituloBusca) == 0)
        {
            return i;
        }
    }
    return -1;
}

void emprestarLivro(Livro acervo[], int qtd)
{
    char titulo[100];
    printf("Digite o titulo do livro para emprestimo: ");
    fgets(titulo, sizeof(titulo), stdin);
    titulo[strcspn(titulo, "\n")] = '\0';

    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1)
    {
        printf("Livro nao encontrado.\n");
    }
    else if (acervo[idx].disponivel == 0)
    {
        printf("Este livro ja esta emprestado.\n");
    }
    else
    {
        acervo[idx].disponivel = 0;
        printf("Emprestimo realizado com sucesso!\n");
    }
}

void devolverLivro(Livro acervo[], int qtd)
{
    char titulo[100];
    printf("Digite o titulo do livro para devolucao: ");
    fgets(titulo, sizeof(titulo), stdin);
    titulo[strcspn(titulo, "\n")] = '\0';

    int idx = buscarPorTitulo(acervo, qtd, titulo);
    if (idx == -1)
    {
        printf("Livro nao encontrado.\n");
    }
    else if (acervo[idx].disponivel == 1)
    {
        printf("Este livro ja consta como disponivel.\n");
    }
    else
    {
        acervo[idx].disponivel = 1;
        printf("Devolucao registrada com sucesso!\n");
    }
}

int main() {
    Livro acervo[MAX_LIVROS];
    int qtd = 0;
    int opcao;
    char tituloBusca[100];

    do
    {
        printf("\n=== Mini Biblioteca ===\n");
        printf("1. Cadastrar livro\n");
        printf("2. Listar todos\n");
        printf("3. Buscar por titulo\n");
        printf("4. Emprestar\n");
        printf("5. Devolver\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);
        limparBuffer();

        switch (opcao)
        {
            case 1:
                cadastrarLivro(acervo, &qtd);
                break;
            case 2:
                listarLivros(acervo, qtd);
                break;
            case 3:
                printf("Digite o titulo a buscar: ");
                fgets(tituloBusca, sizeof(tituloBusca), stdin);
                tituloBusca[strcspn(tituloBusca, "\n")] = '\0';

                int idx = buscarPorTitulo(acervo, qtd, tituloBusca);
                if (idx != -1)
                {
                    printf("Encontrado: %s (%s, %d) - %s\n",
                           acervo[idx].titulo,
                           acervo[idx].autor,
                           acervo[idx].ano,
                           acervo[idx].disponivel ? "Disponivel" : "Emprestado");
                }
                else
                {
                    printf("Livro nao encontrado.\n");
                }
                break;
            case 4:
                emprestarLivro(acervo, qtd);
                break;
            case 5:
                devolverLivro(acervo, qtd);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opcao invalida.\n");
        }
    } while (opcao != 0);

    return 0;
}