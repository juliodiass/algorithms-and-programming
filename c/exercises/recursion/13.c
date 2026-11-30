/*
Exercicio 13 - Faça uma função recursiva chamada soma () que receba um número inteiro positivo n como
argumento e retorne a soma dos a primeiros números inteiros. Por exemplo, se a função
receber n = 5, deverá retornar 15, pois 15 = 1+2+3+4+5.
*/
#include <stdio.h>
int soma(int N){
    if(N == 1)
        return 1;
    return N + soma(N-1);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
    int resultado = soma(N);
    printf("O resultado eh: %d", resultado);
    return 0;
}