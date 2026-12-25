#include <stdio.h>

int main()
{
    int n, i, product;

    printf("---Multiplication Table of Any number---\n");

    printf("Enter a number: ");
    scanf("%d", &n);
    printf("\n");

    printf("Multiplication Table of %d\n", n);

    for (i = 1; i <= 10; i++)
    {
        product = n * i;

        printf("%d x %d = %d\n", n, i, product);
    }

    return 0;
}