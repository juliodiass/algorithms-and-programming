/*
Exercicio 14- Faça uma função recursiva chamada potencia() que aceite dois argumentos inteiros positivos i
e j. A função computa e retorna i elevado a potência j. Por exemplo: potencia(2,3) é igual a 8.
*/
#include <stdio.h>
int potencia(int base, int expoente){
    if(expoente == 0)
        return 1;
    return base * potencia(base, expoente - 1);
}
int main(){
    int base, expoente;
    printf("Digite uma base e seu expoente: ");
    scanf("%d %d", &base, &expoente);
    int resultado = potencia(base, expoente);
    printf("%d^%d = %d", base, expoente, resultado);
    return 0;
}