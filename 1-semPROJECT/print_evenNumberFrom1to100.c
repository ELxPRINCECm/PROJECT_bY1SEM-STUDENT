#include <stdio.h>

int main()
{
    int i, j;

    printf("---Prime Number from 1 to 100---\n");

    // just change the value of i to get prime number up to whatever limit you want ...

    for (i = 2; i <= 100; i++)
    {
        for (j = 2; j < i; j++)
        {
            if (i % j == 0)
            {
                break;
            } 
        }

            if (i == j)
            {
                printf("\n%d", i);
            }

    }
     return 0;
}