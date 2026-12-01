/*
Exercicio 20 - Faça uma função recursiva, em linguagem C, que calcule e retorne o valor da série descrita a
seguir. Sua função deve receber o valor de n como argumento.
*/
#include <stdio.h>
double calcularserie(int N){
    if(N == 1)
        return 2.0 / 4.0;
    return (double) (N * N + 1) / (N + 3) + calcularserie(N - 1);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
    printf("%.2lf", calcularserie(N));
    return 0;
}