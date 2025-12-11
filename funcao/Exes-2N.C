#include <stdio.h>

void avalia_consumo(double km, double litros)
{
    double consumo = km / litros;

    printf("Consumo = %.2f km/l - ", consumo);

    if (consumo < 8.0) printf("Venda o carro!\n");

    else if (consumo <= 12.0) printf("Econômico\n");

    else printf("Super econômico\n");
}

int main()
{
    avalia_consumo(100.0, 8.0); 
    
    return 0;
}