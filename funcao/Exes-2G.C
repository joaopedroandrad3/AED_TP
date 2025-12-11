#include <stdio.h>

double celsius_para_fahrenheit(double c)
{
    return c * 9.0/5.0 + 32.0;
}

int main()
{
    printf("0°C = %.2f°F\n", celsius_para_fahrenheit(0));
    
    return 0;
}