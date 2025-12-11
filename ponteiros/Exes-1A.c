#include <stdio.h>

int main()
{
    int Numero_inteiro = 10, *ptr_inteiro;
    float Numero_real = 5.5, *ptr_real;
    char Caractere = 'A', *ptr_char;

    ptr_inteiro = &Numero_inteiro;
    ptr_real = &Numero_real;
    ptr_char = &Caractere;

    printf("\nValores antes das alteracoes:\n");
    printf("\n");
    printf("Numero_inteiro Valor: %d\n", *ptr_inteiro);
    printf("Numero_real Valor: %.2f\n", *ptr_real);
    printf("Caractere Valor: %c\n", *ptr_char);
    
    *ptr_inteiro = 5;
    *ptr_real = 2.5;
    *ptr_char = 'B';

    printf("\nValores depois das alteracoes:\n");
    printf("\n");
    printf("Numero_inteiro Valor: %d\n", *ptr_inteiro);
    printf("Numero_real Valor: %.2f\n", *ptr_real);
    printf("Caractere Valor: %c\n", *ptr_char);
    return 0;
}