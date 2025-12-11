#include <stdio.h>
#include <math.h>

double volume_cilindro(double r, double h)
{
    return M_PI * r * r * h;
}

int main()
{
    printf("Volume (r=1,h=2)=%.6f\n", volume_cilindro(1.0,2.0));
    
    return 0;
}