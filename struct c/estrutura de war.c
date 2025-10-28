//criando estruturando uma struct em C
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char nome[50];
    int tropas;
    char cor[10];
} territorio;


int main(){
    
    
    territorio Territorios[5];

    //loop para preencher os dados dos territórios
    for(int i=0; i<5; i++){
            //nome do território
        printf("Digite o nome do território %d: ", i+1);
        fgets(Territorios[i].nome, sizeof(Territorios[i].nome), stdin);
        Territorios[i].nome[strcspn(Territorios[i].nome, "\n")] = '\0'; //remover o \n do final
            //cor da tropa
        printf("Digite a cor da tropa do território %d: ", i+1);
        fgets(Territorios[i].cor, sizeof(Territorios[i].cor), stdin);
        Territorios[i].cor[strcspn(Territorios[i].cor, "\n")] = '\0'; //remover o \n do final
            //número de tropas
        printf("Digite o número de tropas do território %d: ", i+1);
        scanf("%d", &Territorios[i].tropas);
        getchar(); //limpar o buffer do teclado
    }


        //exibição dos dados dos territórios

     printf("\n=== Dados dos Territórios Cadastrados ===\n");
     for (int i = 0; i < 5; i++) {
        printf("\nTerritório %d:\n", i + 1);
        printf("Nome: %s\n", Territorios[i].nome);
        printf("Cor do exército: %s\n", Territorios[i].cor);
        printf("Quantidade de tropas: %d\n", Territorios[i].tropas);
    }

return 0;

}