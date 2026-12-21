#include <stdio.h>

int main(){
    int number;

    printf("---CHECK YOUR NUMBER IS POSATIVE NEGATIVE OR ZERO---\n");

    printf("Enter you number(dont put imaginary number):");
    scanf("%d", &number);

    if (number > 0)
    {
        printf("Your number is postive integar");
    }
    else if (number < 0)
    {
        printf("Your number is negative integar");
    }
    else
    {
        printf("Your number is zero");
    }

    return 0;
}