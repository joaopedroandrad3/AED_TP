#include <stdio.h>

void soma(int *A, int *B, int *resultado)
{
    *resultado = *A + *B;
}

int main()
{
    int A, *ptr_A;
    int B, *ptr_B;
    int resultado;

    ptr_A = &A;
    ptr_B = &B;

    printf("Por favor usuario me digite um numero inteiro: \n");
    scanf("%d", &A);
    printf("Por favor usuario me digite outro numero inteiro: \n");
    scanf("%d", &B);

    soma(ptr_A, ptr_B, &resultado);

    printf("A soma dos dois numeros inteiros e: %d\n", resultado);
    return 0;
}