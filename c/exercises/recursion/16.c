/*
Exercicio 16 - A função fatorial duplo é definida como o produto de todos os números naturais ímpares de 1
até algum número natural ímpar N. Assim, o fatorial duplo de 5 é 5!! = 1 * 3 * 5 = 15 Faça uma
função recursiva que receba um número inteiro positivo impar N e retorne o fatorial duplo
desse número.
*/
#include <stdio.h>
int fatorialduplo(int N){
    if(N == 1)
        return N;
    return N * fatorialduplo(N-2);
}
int main(){
    int N;
    do{
    printf("Digite um numero impar: ");
    scanf("%d", &N);
    }while(N % 2 !=1);
    int resultado = fatorialduplo(N);
    printf("O resultado eh: %d", resultado);
    return 0;
}