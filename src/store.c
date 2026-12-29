#include <stdio.h>

int main(void)
{
    int preco;
    printf("Digite o valor:\n");
    scanf("%i", &preco);

    int aVista = preco - (preco * 0.10);
    int tresVezes = preco / 3;

    printf("A Vista: R$%i\nOu 3x de R$%i", aVista, tresVezes);

}