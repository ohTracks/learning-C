#include <stdio.h>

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

// while loops