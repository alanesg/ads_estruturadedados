//OBJETIVO: Criar uma struct chamada Territorio que armazenará informações como nome, cor do exército e quantidade de tropas.
// O sistema permitirá o cadastro de 5 territórios e exibirá seus dados logo após o preenchimento.

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// definição da estrutura(com typedef struct) chamada TERRITORIO---
typedef struct {
    char nome[30];
    char corExercito[10];
    int tropas;
} Territorio;

//Função principal MAIN
int main() {
    Territorio territorios[5]; // declara um array de 5 elementos

    //MENSAGEM INICIAL
    printf("Bem vindo(a!) Cadastre seus Territorios para prosseguir >>\n");

    //Para cadastrar os territórios:
    for(int i = 0; i < 5; i++) { // loop for
        printf("Cadastro do Territorio %d\n", i + 1);
        printf("Nome: ");
        fgets(territorios[i].nome, sizeof(territorios[i].nome), stdin); //sizeof é usado para passar o tam. máx. da string
        territorios[i].nome[strcspn(territorios[i].nome, "\n")] = 0; //strcspn remove o caractere de nova linha do final da string

        printf("Cor do Exercito: ");
        fgets(territorios[i].corExercito, sizeof(territorios[i].corExercito), stdin); // o fgets lê uma linha de texto e armazena na variável
        territorios[i].corExercito[strcspn(territorios[i].corExercito, "\n")] = 0;

        printf("Quantidade de Tropas: ");
        scanf("%d", &territorios[i].tropas);
        int c;
        while ((c = getchar()) != '\n' && c != EOF); // limpa o buffer do teclado
        printf("\n");
    };

    //Para Exibir os dados (Nome, cor do exercito e quantidade de tropas)
    printf("Territorios Cadastrados:\n");
    for(int i = 0; i < 5; i++) {
        printf("Nome: %s\n", territorios[i].nome);
        printf("Cor do Exército: %s\n", territorios[i].corExercito);
        printf("Quantidade de tropas: %d\n\n", territorios[i].tropas);
    };

    return 0;
}