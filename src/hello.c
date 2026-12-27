#include <stdio.h>

int main(void)
{
    char name[50];

    printf("What is your name? ");
    scanf("%49s", name);

    printf("Hello %s!\n", name);

    return 0;
}

// prompt user, get an input and deliver an output, declare a char array