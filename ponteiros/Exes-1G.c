#include <stdio.h>

void soma(int *A, int *B)
{
    *A = *A + *B;
}

int main()
{
    int A, B;
    int *ptr_A,  *ptr_B;

    ptr_A = &A;
    ptr_B = &B;
    
    printf("Por favor me digite um numero:\n");
    scanf("%d", &A);
    printf("Por favor me digite mais um numero:\n");
    scanf("%d", &B);

    soma(ptr_A, ptr_B);

    printf("O valor do primeiro numero A que foi alterado: %d\n", A);
    printf("O valor do segundo numero B: %d\n", B);
    return 0;
}