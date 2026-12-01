/*
Exercicio 19 - Faça uma função recursiva que receba um número N e retorne o N-ésimo termo da sequência
de tribonacci.
*/
#include <stdio.h>
int trib(int N){
    if(N <= 1)
        return 0;
    if(N == 2)
        return 1;
    return trib(N - 1) + trib(N - 2) + trib(N - 3);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
    printf("%d", trib(N));
    return 0;
}
