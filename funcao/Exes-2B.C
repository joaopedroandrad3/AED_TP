#include <stdio.h>

void data_extenso(int d, int m, int a)
{
    const char *meses[] = {"janeiro","fevereiro","março","abril","maio","junho",
                           "julho","agosto","setembro","outubro","novembro","dezembro"};
    if (m < 1 || m > 12)
    {
        printf("Mes invalido\n");
        return;
    }
    printf("%d de %s de %d\n", d, meses[m-1], a);
}

int main()
{
    data_extenso(1, 1, 2000);
    
    return 0;
}