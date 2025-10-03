#include <stdio.h>

int main()
{   
    const char Vogais = 'V';
    const char Consoantes = 'C';

    char letras[20];
    int i;

    for(i = 0;i < 20;i++){
        scanf("%c", &letras[i]);
        getchar();
    }
    for(i = 0; i < 20; i++){
        if(letras[i] == 'A' || letras[i] == 'a' || letras[i] == 'E' || letras[i] == 'e'|| letras[i] == 'I' || letras[i] == 'i' 
        || letras[i] == 'o' || letras[i] == 'O' || letras[i] == 'U' || letras[i] == 'u'){
          
            
            printf("A letra: %c e uma: %c (vogal)\n", letras[i], Vogais);
            printf("---------------------------------------------\n");
        }else{
            printf("A letra: %c e uma %c (consoante)\n", letras[i], Consoantes);
            printf("---------------------------------------------\n");
        }

    }


    return 0;
}