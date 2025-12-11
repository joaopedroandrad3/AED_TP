#include <stdio.h>
#include <math.h>

int quadrado_perfeito(int n)
{
    if (n < 0) return 0;
    int r = (int) sqrt((double)n);
    return r*r == n;
}

int main()
{
    printf("16 eh quadrado perfeito? %d\n", quadrado_perfeito(16));
    printf("20 eh quadrado perfeito? %d\n", quadrado_perfeito(20));
    
    return 0;
}