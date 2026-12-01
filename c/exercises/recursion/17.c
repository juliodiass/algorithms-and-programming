/*
Exercicio 17 - Faça uma função recursiva, em linguagem C, que calcule e retorne o valor da série S descrita
a seguir para um valor n>0 a ser fornecido como parâmetro para a mesma.
S = 2 + 5/2 + 10/3 + (1+n^2) / n
*/
#include <stdio.h>
double calcularserie(int N){
    if(N == 1)
        return 2.0;
    return (1.0 + N * N) / N + calcularserie(N - 1);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
    printf("%.2lf\n", calcularserie(N));
    return 0;
}