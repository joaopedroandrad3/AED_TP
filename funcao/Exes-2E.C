#include <stdio.h>
#include <math.h>

double volume_esfera(double r)
{
    return (4.0/3.0) * M_PI * r * r * r;
}

int main()
{
    double r = 2.0;
    
    printf("Volume com r=%.2f: %.6f\n", r, volume_esfera(r));

    return 0;
}