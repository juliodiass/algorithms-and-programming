/*
Exercicio 18 - Então escreva uma função recursiva que computa e retorna o termo de ordem n da série de
Fibonacci. Por exemplo, se sua função receber o valor 6 para o argumento n, ela retorna 8.
*/
#include <stdio.h>
int fib(int N){
    if(N == 1 || N == 2)
        return 1;
    return fib(N - 1) + fib(N - 2);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
    printf("%d", fib(N));
    return 0;
}
