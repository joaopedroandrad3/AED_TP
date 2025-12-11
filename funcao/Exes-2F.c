#include <stdio.h>

int para_segundos(int h, int m, int s)
{
    return h*3600 + m*60 + s;
}

int main()
{
    printf("1:30:15 em segundos = %d\n", para_segundos(1,30,15));
    
    return 0;
}
