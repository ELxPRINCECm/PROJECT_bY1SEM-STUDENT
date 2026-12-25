#include <stdio.h>

int main(){
    int n, r, sum=0, idontknow;

    printf("--Here you can check Armstrong number--\n");

    printf("Enter your number: ");
    scanf("%d", &n);
    idontknow = n ;

    while (n > 0)
    {
        r = n % 10;
        sum = sum + (r * r * r);
        n = n / 10;
    }

    if (idontknow == sum)
    printf("Your number is armstrong number");
    else
    printf("YOur number is not armstrong number");
    
    
    return 0;
}