#include <stdio.h>

void tipo_triangulo(double a, double b, double c)
{
    if (!((a < b + c) && (b < a + c) && (c < a + b)))
    {
        printf("Nao forma triangulo\n");
        return;
    }

    if (a == b && b == c) printf("Equilatero\n");

    else if (a == b || b == c || a == c) printf("Isosceles\n");

    else printf("Escaleno\n");
}

int main()
{
    tipo_triangulo(3,4,5); // Escaleno
    tipo_triangulo(2,2,3); // Isósceles
    tipo_triangulo(2,2,2); // Equilátero

    return 0;
}