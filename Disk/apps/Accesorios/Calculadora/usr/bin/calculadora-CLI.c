#include <stdio.h>


int main () {
    printf("▄▀▀ ▄▀▄ █  ▄▀▀ █  █ █  ▄▀▄ █▀▀▄ ▄▀▀▄ █▀▄ ▄▀▄\n");
    printf("█   █▄█ █  █   █  █ █  █▄█ █  █ █  █ █▄▀ █▄█\n");
    printf("▀▄▄ █ █ █▄ ▀▄▄ ▀▄▄▀ █▄ █ █ █▄▄▀ ▀▄▄▀ █ █ █ █\n");

    int valor1,valor2,resultado;
    char operacion;

    printf("Dame el primer valor: ");
    scanf("%d",&valor1);

    printf("Dame la operacion: ");
    scanf("%c",&operacion);
    
    printf("Dame el segundo valor: ");
    scanf("%d",&valor2);

    
    switch (operacion) {
            case '+':
            resultado = valor1 + valor2;
            printf("Resultado: %d\n", resultado);
             break;

            case '-':
            resultado = valor1 - valor2;
            printf("Resultado: %d\n", resultado);
            break;

            case '*':
            resultado = valor1 * valor2;
            printf("Resultado: %d\n", resultado);
            break;

            case '/':
            resultado = valor1 / valor2;
            printf("Resultado: %d\n", resultado);
            break;

            default:
            printf("Operacion no valida.\n");
         }
            
    
}