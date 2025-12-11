#include <stdio.h>

double operacao(double a, double b, char op)
{
    switch(op)
    {
        case '+': return a + b;
        case '-': return a - b;
        case '*': return a * b;
        case '/': return (b != 0.0) ? a / b : 0.0;
        default: return 0.0;
    }
}

int main()
{
    printf("5 * 3 = %.2f\n", operacao(5,3,'*'));
    printf("5 / 0 = %.2f\n", operacao(5,0,'/'));
    
    return 0;
}