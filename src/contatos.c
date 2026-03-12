#include <stdio.h>
#include <string.h>
#include "contatos.h"

// 1. CADASTRAR: Adiciona um novo contato
void cadastrarContato(Contato lista[], int *total) {
    if (*total >= MAX_CONTATOS) {
        printf("\nErro: Capacidade maxima atingida!\n");
        return;
    }

    printf("\nNome: ");
    fgets(lista[*total].nome, 50, stdin);
    lista[*total].nome[strcspn(lista[*total].nome, "\n")] = 0;

    printf("Telefone: ");
    fgets(lista[*total].telefone, 20, stdin);
    lista[*total].telefone[strcspn(lista[*total].telefone, "\n")] = 0;

    printf("E-mail: ");
    fgets(lista[*total].email, 50, stdin);
    lista[*total].email[strcspn(lista[*total].email, "\n")] = 0;

    (*total)++;
    printf("Contato salvo!\n");
}

// 2. LISTAR: Mostra os contatos
void listarContatos(Contato lista[], int total) {
    if (total == 0) {
        printf("\nLista vazia.\n");
        return;
    }
    for (int i = 0; i < total; i++) {
        printf("%d. %s | %s | %s\n", i + 1, lista[i].nome, lista[i].telefone, lista[i].email);
    }
}

// 3. BUSCAR: Procura por nome
void buscarContato(Contato lista[], int total) {
    char nome[50];
    printf("\nNome para busca: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = 0;

    for (int i = 0; i < total; i++) {
        if (strcmp(lista[i].nome, nome) == 0) {
            printf("Encontrado: %s - %s\n", lista[i].nome, lista[i].email);
            return;
        }
    }
    printf("Nao encontrado.\n");
}

// 4. EDITAR: Altera um contato existente
void editarContato(Contato lista[], int total) {
    char nome[50];
    printf("\nNome para editar: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = 0;

    for (int i = 0; i < total; i++) {
        if (strcmp(lista[i].nome, nome) == 0) {
            printf("Novo Telefone: ");
            fgets(lista[i].telefone, 20, stdin);
            lista[i].telefone[strcspn(lista[i].telefone, "\n")] = 0;
            printf("Novo Email: ");
            fgets(lista[i].email, 50, stdin);
            lista[i].email[strcspn(lista[i].email, "\n")] = 0;
            return;
        }
    }
}

// 5. REMOVER: Exclui um contato
void removerContato(Contato lista[], int *total) {
    char nome[50];
    printf("\nNome para remover: ");
    fgets(nome, 50, stdin);
    nome[strcspn(nome, "\n")] = 0;

    for (int i = 0; i < *total; i++) {
        if (strcmp(lista[i].nome, nome) == 0) {
            for (int j = i; j < (*total) - 1; j++) {
                lista[j] = lista[j + 1];
            }
            (*total)--;
            printf("Removido!\n");
            return;
        }
    }
}

// 6. ESTATISTICA RECURSIVA: Requisito obrigatorio
int contarContatosRecursivo(Contato lista[], int total, int indice) {
    if (indice == total) return 0;
    return 1 + contarContatosRecursivo(lista, total, indice + 1);
}