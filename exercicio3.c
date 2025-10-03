/*3. Escreva um programa para ler um vetor de 10 elementos do tipo inteiro. Após a leitura do vetor mostre
todos os números primos.
*/


#include <stdio.h>

int main()
{   
    int vetor[10],i,eh_primo,j;

    for(i = 0; i < 10; i++){
        scanf("%i", &vetor[i]);

    }
    
    for(i = 0; i < 10; i++){
        eh_primo = 1;
        if(vetor[i] < 2){
            eh_primo = 0;}
        if(vetor[i] == 2){
            eh_primo == 1;
        }           
        for(j = 2; j*j <= vetor[i]; j++){
            if(vetor[i] % j == 0){
                eh_primo = 0;}
            }
            
        if(eh_primo = 1){
            printf("O numero: %i eh primo\n", vetor[i]);
            }
            

        
    }

    
    return 0;
}