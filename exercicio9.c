/*9. Escreva um programa para ler um vetor de 20 elementos de inteiros. Solicite ao usuário um número
inteiro qualquer e verifique se este número está ou não no vetor*/
#include <stdio.h>

int main()
{
    int vetor[20],i,Numero,Rep = 0;

    for(i = 0; i < 20; i++){
        scanf("%i", &vetor[i]);
    }
    printf("Escolha um numero: ");
    scanf("%i", &Numero);
    Rep = 0;
    for(i = 0; i < 20; i++){
        if(Numero == vetor[i]){
            Rep = 1;}
    }
    if(Rep == 1){
        printf("O numero %i, esta no vetor", Numero);
    }



    return 0;
}