#include <stdio.h>

int main()
{
    int i;
    float vetorial[10];
    int *ptr_vetorial;

    ptr_vetorial = &vetorial[0];

    printf("Por favor usuario me digite 10 numeros reais:\n");
    
    for(i=0; i <10; i++)
    {
        scanf("%f", &vetorial[i]);
    }

    printf("Os numeros reais digitados foram:\n");
    for(i=0; i <10; i++)
    {
        printf("%d\n", ptr_vetorial[i]);
    }
    return 0;
}