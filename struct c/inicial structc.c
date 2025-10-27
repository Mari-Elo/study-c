#include <stdio.h>
// Definindo a estrutura para um aluno

 typedef struct {
    char nome[50];
    int idade;
    float media;
} Aluno;


int main() {
    // Criando uma variável do tipo Aluno
    Aluno aluno1 = {"João", 20, 8.5};

    // Exibindo os dados do aluno
    printf ("Nome: %s\n", aluno1.nome);
    printf ("Idade: %d\n", aluno1.idade);
    printf ("Média: %.2f\n", aluno1.media);

    return 0;
}
