#include <stdio.h>

int main() {
    int num1 = 0;
    int num2 = 0;
    
    printf("Digite o primeiro número:\n");
    scanf("%d", &num1);
    printf("Digite o segundo número:\n");
    scanf("%d", &num2);

    printf("Soma: %d\n", num1 + num2);
    printf("Subtração: %d\n", num1 - num2);
    printf("Multiplicação: %d\n", num1 * num2);
    printf("Divisão: %d\n", num1 / num2);

    return 0;
}