#include <stdio.h>

int sinal(int n)
{
    if (n > 0) return 1;
    if (n < 0) return -1;
    return 0;
}

int main()
{
    printf("sinal(10)=%d\n", sinal(10));
    printf("sinal(-5)=%d\n", sinal(-5));
    printf("sinal(0)=%d\n", sinal(0));

    return 0;
}