/*
Exercicio 15 - Faça uma função recursiva chamada print_invertido() que receba como parâmetro um string.
A função deve imprimir a string de forma inversa.
*/
#include <stdio.h>
void print_invertido(char *vet){
    if(*vet == '\0')
        return;
    print_invertido(vet + 1);
    printf("%c", *vet);
}
int main(){
    char vet[30];
    printf("Digite uma string: ");
    scanf(" %29[^\n]", vet);
    print_invertido(vet);
    return 0;
}