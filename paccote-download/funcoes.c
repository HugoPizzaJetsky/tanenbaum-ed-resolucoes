#include <stdio.h>
#include "funcoes.h"

void add(char string1[], char string2[]){

    char vaiUm = '0';
    char string3[faixa];
    int i;

    deslocar(string1, string2);

    for (i = tamanho(string1) - 1; i >= 0; i--)
    {
        if (string1[i] == '1')
        {
            if (string2[i] == '1')
            {
                if (vaiUm == '0')
                {
                    string3[i] = '0';
                    vaiUm = '1';
                }
                else
                {
                    string3[i] = '1';
                    vaiUm = '1';
                }
            }
            else if (string2[i] == '0')                                             
            {                                                                      
                if (vaiUm == '1')
                {
                    string3[i] = '0';
                    vaiUm = '1';
                }
                else if (vaiUm == '0')
                {
                    string3[i] = '1';
                    vaiUm = '0';
                }                           
            }                                                   
        }

        else if(string1[i] == '0')
        {
            if (string2[i] == '1')
            {
                if(vaiUm == '1')
                {
                    string3[i] = '0';
                    vaiUm = '1';
                }
                else if(vaiUm == '0')
                {
                    string3[i] = '1';
                    vaiUm = '0';
                }
            }
            else if(string2[i] == '0')
            {
                if(vaiUm == '1')
                {
                    string3[i] = '1';
                    vaiUm = '0';
                }
                else if(vaiUm == '0')
                {
                    string3[i] = '0';
                    vaiUm = '0';
                }
            }
        }
        
    }

    if (i == -1 && vaiUm == '1')
    {
        deslocarUm(string3);
        string3[0] = '1';   
        string3[tamanho(string1) + 1] = '\0';
    }
    else
    {
        string3[tamanho(string1)] = '\0';
    }
    printf("Resultado da soma: %s", string3);
}

int tamanho(char string[])
{
    int i = 0;
    while(string[i] != '\n' && string[i] != '\0') i++;
    return i;

}

void deslocar(char string1[], char string2[]){

    char aux[faixa];
    int i; 
    int j;
    int diferenca = tamanho(string1) - tamanho(string2);

    if(diferenca > 0)
    {
        for (i = 0; i < diferenca; i++)
        {
            aux[i] = '0';
        }
    
        for (j = 0; j < tamanho(string2); j++)
        {
            aux[i + j] = string2[j];
        }
    
        aux[i + j] = '\0';

        for (i = 0; i <= tamanho(aux); i++)
        {
            string2[i] = aux[i];
        }
    }
    else if(diferenca < 0)
    {
        diferenca = diferenca * -1;

        for (i = 0; i < diferenca; i++)
        {
            aux[i] = '0';
        }
    
        for (j = 0; j < tamanho(string1); j++)
        {
            aux[i + j] = string1[j];
        }
    
        aux[i + j] = '\0';

        for (i = 0; i <= tamanho(aux); i++)
        {
            string1[i] = aux[i];
        }
    }
    
}

void deslocarUm(char string1[]){

    int i;
    for(i = tamanho(string1); i >=0; i--){
        string1[i+1] = string1[i];
    }
    string1[0] = '0';
    string1[tamanho(string1) + 1] = '\0';
    printf("String deslocada um pra frente: %s", string1);
}