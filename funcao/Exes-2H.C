#include <stdio.h>
#include <math.h>

double hipotenusa(double a, double b)
{
    return sqrt(a*a + b*b);
}

int main()
{
    printf("Hipotenusa de 3 e 4 = %.2f\n", hipotenusa(3,4));
    
    return 0;
}