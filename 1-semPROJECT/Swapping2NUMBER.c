#include <stdio.h>

int main()
{
    int a, b,  temp;

    printf("--Swapping Two Number--\n");

    printf("Enter first number: ");
    scanf("%d", &a);
    
   printf("Enter second number: ");
   scanf("%d", &b);

    // Swapping numbers
     temp = a;
    a = b;
    b =  temp;
    
    printf("--AFTER SWAPPING--\n");
    printf("First number = %d\n", a);
    printf("Second number = %d\n", b);

    return 0;
}