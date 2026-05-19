#include <stdio.h>

int main() {
    int i, contador = 0;
    char senha[100];

    printf("Digite sua senha: ");
    scanf("%99s", senha);

    for (i = 0; senha[i] != '\0'; i++) {
        contador++;
    }

    if (contador >= 8) {
        printf("Senha valida! (%d caracteres)\n", contador);
    } else {
        printf("Senha invalida! Minimo 8 caracteres. (voce digitou %d)\n", contador);
    }

    return 0;
}