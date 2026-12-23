#include <stdio.h>

int main()
{
    float r, area;

    printf("--Circle Area Calculator--");

    printf("Enter radius: ");
    scanf("%f", &r);

    area = 3.14 * r * r;

    printf("Area of Circle = %.2f", area);

    return 0;
}