/*Questão 28. Mini Biblioteca (questão avançada): Crie a estrutura Livro (título, autor, ano e
disponível). Armazene até 10 livros em um vetor e implemente um menu com as opções: cadastrar
livro, listar todos, buscar por título (strcmp), emprestar (marca como indisponível) e
devolver. Cada opção deve ser implementada em uma função.*/

// QUESTÃO 28

#include <stdio.h>
#include <string.h>

#define MAX_LIVROS 10

typedef struct {
    char titulo[60];
    char autor[50];
    int ano;
    int disponivel;
} Livro;

void cadastrar(Livro biblioteca[], int *total);
void listar(Livro biblioteca[], int total);
int buscar(Livro biblioteca[], int total, char titulo[]);
void mostrarBusca(Livro biblioteca[], int total);
void emprestar(Livro biblioteca[], int total);
void devolver(Livro biblioteca[], int total);

int main() {
    Livro biblioteca[MAX_LIVROS];
    int total = 0, opcao;

    do {
        printf("\n=== MINI BIBLIOTECA ===\n");
        printf("1 Cadastrar livro\n");
        printf("2 Listar todos\n");
        printf("3 Buscar por titulo\n");
        printf("4 Emprestar\n");
        printf("5 Devolver\n");
        printf("0 Sair\n");
        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrar(biblioteca, &total); break;
            case 2: listar(biblioteca, total); break;
            case 3: mostrarBusca(biblioteca, total); break;
            case 4: emprestar(biblioteca, total); break;
            case 5: devolver(biblioteca, total); break;
            case 0: printf("Saindo...\n"); break;
            default: printf("Opcao invalida\n");
        }
    } while (opcao != 0);

    return 0;
}

void cadastrar(Livro biblioteca[], int *total) {
    if (*total == MAX_LIVROS) {
        printf("Biblioteca cheia\n");
        return;
    }

    printf("Titulo: ");
    scanf(" %59[^\n]", biblioteca[*total].titulo);
    printf("Autor: ");
    scanf(" %49[^\n]", biblioteca[*total].autor);
    printf("Ano: ");
    scanf("%d", &biblioteca[*total].ano);
    biblioteca[*total].disponivel = 1;

    (*total)++;
    printf("Livro cadastrado\n");
}

void listar(Livro biblioteca[], int total) {
    int i;

    if (total == 0) {
        printf("Nenhum livro cadastrado\n");
        return;
    }

    for (i = 0; i < total; i++) {
        printf("%d. %s, %s (%d) [%s]\n", i + 1, biblioteca[i].titulo, biblioteca[i].autor,
               biblioteca[i].ano, biblioteca[i].disponivel ? "disponivel" : "emprestado");
    }
}

int buscar(Livro biblioteca[], int total, char titulo[]) {
    int i;
    for (i = 0; i < total; i++) {
        if (strcmp(biblioteca[i].titulo, titulo) == 0) {
            return i;
        }
    }
    return -1;
}

void mostrarBusca(Livro biblioteca[], int total) {
    char titulo[60];
    int pos;

    printf("Titulo: ");
    scanf(" %59[^\n]", titulo);

    pos = buscar(biblioteca, total, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado\n");
    } else {
        printf("%s, %s (%d) [%s]\n", biblioteca[pos].titulo, biblioteca[pos].autor,
               biblioteca[pos].ano, biblioteca[pos].disponivel ? "disponivel" : "emprestado");
    }
}

void emprestar(Livro biblioteca[], int total) {
    char titulo[60];
    int pos;

    printf("Titulo para emprestar: ");
    scanf(" %59[^\n]", titulo);

    pos = buscar(biblioteca, total, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado\n");
    } else if (!biblioteca[pos].disponivel) {
        printf("Esse livro ja esta emprestado\n");
    } else {
        biblioteca[pos].disponivel = 0;
        printf("Emprestimo feito\n");
    }
}

void devolver(Livro biblioteca[], int total) {
    char titulo[60];
    int pos;

    printf("Titulo para devolver: ");
    scanf(" %59[^\n]", titulo);

    pos = buscar(biblioteca, total, titulo);
    if (pos == -1) {
        printf("Livro nao encontrado\n");
    } else if (biblioteca[pos].disponivel) {
        printf("Esse livro nao estava emprestado\n");
    } else {
        biblioteca[pos].disponivel = 1;
        printf("Devolucao feita\n");
    }
}
