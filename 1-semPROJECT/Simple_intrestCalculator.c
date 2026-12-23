#include <stdio.h>

int main()
{
    float p, r, t, intrest;

    printf("--Simple Intrest Calculator--\n");

    printf("Enter Principal: ");
    scanf("%f", &p);

    printf("Enter Rate: ");
    scanf("%f", &r);

    printf("Enter Time: ");
    scanf("%f", &t);

    intrest = (p * r * t) / 100;

    printf("Simple Interest = %.2f", intrest);

    return 0;
}