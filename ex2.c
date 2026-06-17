#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nome[100];
    int i, tamanho;

    printf("Digite um nome: ");
    fgets(nome, sizeof(nome), stdin);

    nome[strcspn(nome, "\n")] = '\0';

    for(i = 0; nome[i] != '\0'; i++) {
        nome[i] = tolower(nome[i]);
    }

    tamanho = strlen(nome);

    printf("Quantidade de caracteres: %d\n", tamanho);

    printf("Nome invertido: ");
    for(i = tamanho - 1; i >= 0; i--) {
        printf("%c", nome[i]);
    }

    printf("\n");

    return 0;
}