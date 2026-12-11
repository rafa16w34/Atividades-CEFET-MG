#include <stdio.h>
#include <stdlib.h>


#define MAX 100


int main(){

    char nome [MAX];
    int tamanho = 0;
   
    int epalindromo = 1;


    printf("\nDigite o palindromo\n");
    scanf("%s",nome);



    for (int i =0;i<MAX;i++){

        while (nome[i] != '\0'){

            tamanho +=1;

        }
    }

    char palindromo[tamanho];

    for (int i=0; i<tamanho;i++){

        palindromo[i] = nome[i];

    }

    while(epalindromo){

        for (int i =0; i<tamanho;i++){

            if(palindromo[i] == palindromo[tamanho-i]){

                epalindromo = 1;

            }else{

                epalindromo = 0;
                break;

            }

            if( i == tamanho-1){

                break;

            }

        }

    }

    if(epalindromo == 1){

        printf("\nEh palindromo\n");

    }else{
        printf("\nNao eh palindromo\n");
    }

    return 0;

}