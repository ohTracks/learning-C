#include <stdbool.h>
#include <stdio.h>

int main(void)
{
    int times = 0;
    printf("How many times should the cat meow? \n");
    scanf("%i", &times);
    while (true)
    {
        if (times > 0)
        {
            break;
        }
        else
        {
            printf("How many times should the cat meow? \n");
            scanf("%i", &times);
        }
    }

    for (int i = 0; i < times; i++)
    {
        printf("meow\n");
    }
}

// while and for loops

/* old code

int main(void)
{
    int times = 0;
    while (times < 3) // or times != 3
    {
        printf("meow\n");
        printf("%i\n", times);
        times++;
    }
}

*/