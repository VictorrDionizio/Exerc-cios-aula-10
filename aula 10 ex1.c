#include <stdio.h>

#define TAM 3

int main() {
    int i;
    float soma = 0, media;
    char nome[45];
    char disciplina[100];
    float notas[TAM];

    printf("Digite seu nome: ");
    scanf("%44s", nome);

    printf("Digite o nome da disciplina: ");
    scanf("%99s", disciplina);

    for (i = 0; i < TAM; i++) {
        printf("Digite a nota %d: ", i + 1);
        scanf("%f", &notas[i]);
        soma += notas[i];
    }

    media = soma / TAM;

    printf("\n%s obteve %.2f de media na disciplina de %s\n", nome, media, disciplina);

    return 0;
}
