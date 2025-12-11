#include <stdio.h>

int maior(int a, int b)
{
    return (a > b) ? a : b;
}

int main()
{
    printf("Maior entre 4 e 9 = %d\n", maior(4,9));
    
    return 0;
}