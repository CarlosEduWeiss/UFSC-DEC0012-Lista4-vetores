/*4. Escreva um programa para ler um vetor de 20 elementos do tipo caractere. Após a leitura mostre todas
as vogais e suas posições no vetor.*/

#include <stdio.h>

int main(){
    int i;
    char caractere[20];
    for(i = 0; i < 20; i ++){
        printf("Selecione algum caractere:\n");
        scanf("%c", &caractere[i]);
        getchar();
    }
    for(i = 0; i < 20; i++){
        if(caractere[i] == 'A' || caractere[i] == 'a' || caractere[i] == 'E' || caractere[i] == 'e'|| caractere[i] == 'I'
             || caractere[i] == 'i' 
            || caractere[i] == 'o' || caractere[i] == 'O' || caractere[i] == 'U' || caractere[i] == 'u'){
                printf("O caractere: (%c) e  uma vogal e esta na posicao (%i)\n", caractere[i],i + 1);
            }
    }




    return 0;


}