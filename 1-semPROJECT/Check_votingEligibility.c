#include <stdio.h>

int main(){
    int age;

    printf("---Check Voting Eligibility---\n");

    printf("Enter your age: ");
    scanf("%d", &age);
     
    if (age > 18)
    {
        printf("You are eligible to caste a vote");
    }
    else if (age == 18)
    {
        printf("You want to wait some month or time:) ");
    }
    else
    {
        printf("You are not eligible to caste a vote");
    }
        printf("\nPlease wait %d year", 18 - age);
    

    return 0;
}