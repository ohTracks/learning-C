#include <stdio.h>

int main(void)
{
    // entrada
    int num;
    printf("Type a number:\n");
    scanf("%i", &num);
    // processamento
    int lowerNeighbour;
    int higherNeighbour;
    lowerNeighbour = num - 1;
    higherNeighbour = num + 1;
    //saida
    printf("The neighbours are %i and %i", lowerNeighbour, higherNeighbour);

}