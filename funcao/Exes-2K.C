#include <stdio.h>

double media(float n1, float n2, float n3, char tipo)
{
    if (tipo == 'A' || tipo == 'a')
        return (n1 + n2 + n3) / 3.0;
    if (tipo == 'P' || tipo == 'p')
        return (n1*5 + n2*3 + n3*2) / 10.0;
    return 0.0;
}

int main()
{
    printf("Media A = %.2f\n", media(7,8,9,'A'));
    printf("Media P = %.2f\n", media(7,8,9,'P'));

    return 0;
}