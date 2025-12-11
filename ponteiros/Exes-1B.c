#include <stdio.h>

int main()
{
    int a = 10;
    int b = 20;

    int *ptr_a = &a;
    int *ptr_b = &b;

    printf("Endereco de 'a': %p\n", ptr_a);
    printf("Endereco de 'b': %p\n", ptr_b);
    printf("----------------------------------------\n");

    if (ptr_a > ptr_b) {
        printf("O maior endereco pertence a variavel 'a': %p\n", ptr_a);
    } else if (ptr_b > ptr_a) {
        printf("O maior endereco pertence a variavel 'b': %p\n", ptr_b);
    } else {
        printf("Os enderecos de 'a' e 'b' sao iguais (impossivel para variaveis separadas).\n");
    }

    return 0;
}