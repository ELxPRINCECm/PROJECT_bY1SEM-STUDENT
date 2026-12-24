#include <stdio.h>

int main()
{
    float base, height, area;
    
    printf("--Find Area of triangle--\n");

    printf("Enter triangle base: ");
    scanf("%f", &base);

    printf("Entger triangle height: ");
    scanf("%f", &height);

    area = 0.5 * base * height;

    printf("Area of triangle : %f", area);
    return 0;
}