#include <stdio.h>


#define QTD_ITENS = 20;
#define sair = 4;

int main(){
    int quantidade[QTD_ITENS], opcao;
    float valor[QTD_ITENS];

    do{
        printf("1.Cadastrar produto\n");
        printf("2.Mostrar produtos cadastrados\n");
        printf("3.Localizar produto por quantidade\n");
        printf("4.Sair do programa\n");
        printf("Opcao: ");
        scanf("%i", &opcao);

        switch(opcao){

            case 1: break;
            case 2: break;
            case 3: break;
            case 4: printf("Tchau!!!\n");
        
        }

    }


}