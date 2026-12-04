/*
Exercicio 22 -
Escreva uma função recursiva que receba como argumento um vetor e seu tamanho (fun(int
*v, int tam)) e retorne quantos números impares que existem no vetor.
Exemplo: v=[2, 5, 7, 11, 5, 16, 81, 14], por exemplo a chamada fun(v, 8) retorna 5 pois há 5
números impares no vetor (5, 7, 11, 5, 81)
*/
#include <stdio.h>
int qtd(int *v, int tam){
    if(tam == 0){
    return 0;
    }
    if (v[tam - 1] % 2 != 0) {
    return 1 + qtd(v, tam - 1);
    }
    return qtd(v, tam - 1);
}
int main(){
    int v[8] = {2, 5, 7, 11, 5, 16, 81, 14};
    printf("A quantidade de impares eh: %d", qtd(v,8));
    return 0;
}
