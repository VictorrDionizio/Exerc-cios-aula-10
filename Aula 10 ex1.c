int main() {

int i;
float soma, media;
soma = 0;


printf("Digite seu nome: ");
char nome[45];
scanf("%6s", nome);


printf("Digite o nome da disciplina: ");
char disciplina[100];
scanf("%10s", disciplina);

float notas[TAM];

for (i = 0; i < 3; i++) {
printf("Digite a nota: ");
scanf("%f", &notas[i]);
soma = soma + notas[i];
media = soma / 3;
}


printf("%s, obteve %.2f pontos de média na disciplina de %s", nome, media, disciplina);

}
