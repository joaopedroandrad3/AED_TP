#include <stdio.h>

int main()
{
    int i, j;
    float matriz[3][3];
    int *ptr_matriz;
    ptr_matriz = &matriz[0][0];

    printf("Por favor usuario me digite 9 numeros reais para serem colocados em uma matriz:\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%f", &matriz[i][j]);
        }
    }
    printf("Os enderecos na matriz foram:\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%p\n", &matriz[i][j]);
        }
    }
    return 0;
}