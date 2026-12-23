#include <stdio.h>

int main()
{
    int i = 1;

    printf("--These numbers will be printed from 1 to infinity--");
    
    //if you want to print number from 1 up the number you want
    //execute loop instead of while loop like below:)
    // for (i=0; i<=10; i++) 

    while(1)
    {
        printf("%d\n", i);
        i++;
    }

    return 0;
}