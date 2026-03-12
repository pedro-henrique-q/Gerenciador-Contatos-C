#include <stdio.h>
#include <stdlib.h>
#include "contatos.h" // Importa a "planta" que criamos antes

int main() {
    // Cria a lista para 100 contatos e o contador começando em 0
    Contato lista[MAX_CONTATOS];
    int totalContatos = 0;
    int opcao;

    do {
        // Exibe o Menu Obrigatório
        printf("\n======= GERENCIADOR UNIEVANGELICA =======\n");
        printf("1) Cadastrar\n");
        printf("2) Listar\n");
        printf("3) Buscar por nome\n");
        printf("4) Editar\n");
        printf("5) Excluir\n");
        printf("6) Estatisticas (Recursivo)\n");
        printf("7) Sair\n");
        printf("=========================================\n");
        printf("Escolha uma opcao: ");
        
        scanf("%d", &opcao);
        getchar(); // Limpa o "Enter" que sobra no teclado

        switch(opcao) {
            case 1:
                cadastrarContato(lista, &totalContatos); // Passa o endereço (&) para o ponteiro
                break;
            case 2:
            
                listarContatos(lista, totalContatos);
                break;
            case 3:
                buscarContato(lista, totalContatos);
                break;
            case 4:
                // Você pode implementar a lógica de edição aqui ou em contatos.c
                printf("Funcionalidade de Edicao (Em desenvolvimento...)\n");
                break;
            case 5:
                removerContato(lista, &totalContatos);
                break;
            case 6:
                // Chama a função recursiva obrigatória
                printf("Total de contatos (calculado via recursao): %d\n", 
                        contarContatosRecursivo(lista, totalContatos, 0));
                break;
            case 7:
                printf("Encerrando o programa... Ate logo!\n");
                break;
            default:
                printf("Opcao invalida! Tente novamente.\n");
        }
    } while(opcao != 7); // O programa roda até você escolher 7

    return 0;
}