# Gerenciador de Contatos em C

Curso: Engenharia de Software - UniEVANGÉLICA
Disciplina: Laboratório de Programação - Ciclo 1
Professor: Renato Luan de Sousa Araújo

## 📄 Sobre o Projeto
Este é um sistema de gerenciamento de contatos em modo texto, desenvolvido para consolidar fundamentos da linguagem C, como structs, ponteiros, funções e recursividade.

## 👥 Integrantes
Carlos Eduardo Barreto Carvalho de Araújo (matrícula:2510788) 
Eduardo Martins Lino (matrícula: 2511370) 
Pedro Henrique Qualto Antonelle Miranda (matrícula: 2512097) 
Davi Lucena Rodrigues (matrícula: 2510370)

## 🛠️ Requisitos Implementados
* **Cadastro:** Nome, telefone e e-mail.
* **Capacidade:** Mínimo de 100 registros.
* **Modularização:** Divisão entre arquivos .h e .c.
* **Recursividade:** Função para cálculo de estatísticas.

## 🚀 Como Compilar e Rodar
No terminal, dentro da pasta do projeto, execute:

```bash
# Compilação
gcc src/main.c src/contatos.c -I include -o gerenciador

# Execução
./gerenciador