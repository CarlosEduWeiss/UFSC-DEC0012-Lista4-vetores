/*5. Escreva um programa para ler dois vetores com 10 elementos do tipo real. Faça a soma do elemento i
do primeiro vetor com o elemento i do segundo vetor e armazene o resultado em um terceiro vetor.
Após a operação de soma, mostre o conteúdo do terceiro vetor.*/

#include <stdio.h>

int main()
{
    int vetor1[10];
    int vetor2[10],i;
    int vetor3[10];

    for(i = 0; i < 10; i++){
        printf("Digite o valor do vetor1:\n");
        scanf("%i",&vetor1[i]);

        printf("Digite o valor do vetor2:\n");
        scanf("%i",&vetor2[i]);

        vetor3[i] = vetor1[i] + vetor2[i];
    }
    for(i = 0; i < 10; i++){
        printf("O valor do terceiro vetor,posicao:%i eh: %i\n",i + 1, vetor3[i]);
    } 

    return 0;
}