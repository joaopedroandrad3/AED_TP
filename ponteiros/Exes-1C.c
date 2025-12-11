#include <stdio.h>

int main()
{
    int Variavel_A, Variavel_B;
    int *Ptr_A = &Variavel_A;
    int *Ptr_B = &Variavel_B;

    scanf("%d", Ptr_A);
    scanf("%d", Ptr_B);

    if (*Ptr_A > *Ptr_B) {
        printf("O maior valor e A: %d\n", *Ptr_A);
    } else if (*Ptr_B > *Ptr_A) {
        printf("O maior valor e B: %d\n", *Ptr_B);
    } else {
        printf("Os valores sao iguais: %d\n", *Ptr_A);
    }
    return 0;
}