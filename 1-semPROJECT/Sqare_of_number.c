#include <stdio.h>

int main()
{
    int n, square;
    printf("---Find A Square of a number---\n");

    printf("Enter a number: ");
    scanf("%d", &n);

    square = n * n;

    printf("Square : %d", square);

    return 0;
}