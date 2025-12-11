#include <stdio.h>

int dobro(int n)
{
    return n * 2;
}
int main()
{
    int n = 8;

    printf("Dobro de %d = %d\n", n, dobro(n));
    
    return 0;
}