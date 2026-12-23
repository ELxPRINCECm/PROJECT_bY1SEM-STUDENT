#include <stdio.h>

int main()
{
    printf("---Here you can check your word is Palindrome or not---\n");

    char a[20];
    int i, n = 0, flag = 0;

    printf("Enter a word: ");
    scanf("%s", a);

    while (a[n] != '\0')
    {
        n++;
    }

    for (i = 0; i < n/2; i++)
    {
        if (a[i] != a[n-1-i])
        {
            flag = 1;
        }
    }

    if (flag == 0)
    {
        printf("Your word is Palindrome");
    }
    else
    {
        printf("Your word is Not Palindrome");
    }

    return 0;
}