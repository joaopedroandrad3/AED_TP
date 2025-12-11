#include <stdio.h>

void troca(int *Variavel_A, int *Variavel_B) 
{
    int temp = *Variavel_A;
    *Variavel_A = *Variavel_B;
    *Variavel_B = temp;
}

int main()
{
    int Variavel_A, Variavel_B;

    printf("Digite o valor de A: ");
    scanf("%d", &Variavel_A);

    printf("Digite o valor de B: ");
    scanf("%d", &Variavel_B);

    troca(&Variavel_A, &Variavel_B);

    printf("Depois da troca, o valor de A e: %d\n", Variavel_A);
    printf("Depois da troca, o valor de B e: %d\n", Variavel_B);

    return 0;
}