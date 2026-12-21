
#include <stdio.h>
#include <ctype.h>

int main()
{
    char ch;
    printf("--CHARACTER CHECKERR--\n");

    printf("Enter any character:");
    scanf("%c", &ch);

    if(isdigit(ch))
    {
        printf("It is an Integer");
    }
    else if(isalpha(ch))
    {
        printf("It is an Alphabet");
    }
    else if(ispunct(ch))
    {
        printf("It is a Special Character");
    }
    else
    {
        printf("It is a Space ");
    }

    return 0;
}