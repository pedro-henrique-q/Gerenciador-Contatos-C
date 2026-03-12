#ifndef CONTATOS_H
#define CONTATOS_H

// Estrutura para os contatos
typedef struct {
    char nome[50];
    char telefone[20];
    char email[50];
} Contato;

// Capacidade maxima de contatos
#define MAX_CONTATOS 100

// Funcoes obrigatorias do projeto
void cadastrarContato(Contato lista[], int *total);
void listarContatos(Contato lista[], int total);
void buscarContato(Contato lista[], int total);
void editarContato(Contato lista[], int total);
void removerContato(Contato lista[], int *total);

// Funcao recursiva para estatisticas
int contarContatosRecursivo(Contato lista[], int total, int indice);

#endif
