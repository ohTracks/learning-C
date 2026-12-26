#include <stdio.h>

int main(void)
{
    int num1;
    int num2;
    printf("Type a number: \n");
    scanf("%i", &num1);
    printf("Type another number: \n");
    scanf("%i", &num2);

    if (num1 > num2) {
        printf("First number is higher than the second\n");
    } else if (num1 < num2) {
        printf("First number is lower than the second\n");
    } else if (num1 = num2) {
        printf("Both numbers are the same\n");
    } else {
        return 0;
    }
}

// in this file i learned a bit about printf, declaring variables and using if else conditionals