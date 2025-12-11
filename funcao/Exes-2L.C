#include <stdio.h>

int soma_dos_algarismos(int n)
{
    if (n <= 0)
    {
        printf("Número inválido\n");
        return -1;
    }

    int soma = 0;

    while (n > 0)
    {
        soma += n % 10;
        n /= 10;
    }

    return soma;
}

int main()
{
    printf("Soma de 251 = %d\n", soma_dos_algarismos(251));
    
    return 0;
}