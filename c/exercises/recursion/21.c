/*
Exercicio 21 - Faça uma função recursiva que permita mostrar um número inteiro ( n ) em ordem inversa. Ex:
n = 123 mostraria 321. Sua função deve receber o valor de n como argumento.
*/
#include <stdio.h>
void invertido(int N){
    if(N < 10){
        printf("%d", N);
        return;
    }
    printf("%d", N % 10);
    return invertido(N / 10);
}
int main(){
    int N;
    printf("Digite um numero: ");
    scanf("%d", &N);
   invertido(N);
    return 0;
}