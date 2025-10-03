/*1. Escreva um programa para ler um vetor de 10 elementos do tipo inteiro. Após a leitura do vetor mostre
todos os valores ímpares.*/



#include <stdio.h>

int main()
{
    int i, elemento[10];

    for(i = 0; i < 10; i++){
        scanf("%i", &elemento[i]);
        
    }


    for(i = 0; i < 10; i++)
    {
        if(elemento[i] % 2 == 1)
        {
            printf("esse numero: %i e impar\n", elemento[i]);
        }

    }

    return 0;
}