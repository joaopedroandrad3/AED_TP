#include <stdio.h>

void maior(int *A, int *B)
{
    int temp;
    if(*A < *B)
    {
        temp = *A;
        *A = *B;
        *B = temp;
    }
}

int main()
{
    int A, B;

    printf("Digite o valor de A: ");
    scanf("%d", &A);

    printf("Digite o valor de B: ");
    scanf("%d", &B);

    maior(&A, &B);
    printf("O maior valor e: %d\n", A);
    printf("O menor valor e: %d\n", B);
    return 0;
}