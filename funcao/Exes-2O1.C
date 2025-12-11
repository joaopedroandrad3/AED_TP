#include <stdio.h>

int forma_triangulo(double a, double b, double c)
{
    return (a < b + c) && (b < a + c) && (c < a + b);
}

int main()
{
    printf("3,4,5 formam triangulo? %d\n", forma_triangulo(3,4,5));
    printf("1,2,3 formam triangulo? %d\n", forma_triangulo(1,2,3));
    
    return 0;
}