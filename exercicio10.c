/*10. Escreva um programa para ler um vetor de 20 elementos de inteiros. Mostre qual é o menor número
contido no vetor e sua posição*/

#include <stdio.h>

int main()
{
    int vetor[20],menor,i;

    

    for(i = 0; i < 20; i++){
        scanf("%i", &vetor[i]);
    }
    menor = vetor[0];
    for(i = 0; i < 20; i++){
        if(vetor[i] < menor){
            menor = vetor[i];
        }
    }
    printf("O Menor numero do vetor eh: %i", menor);


    return 0;
}