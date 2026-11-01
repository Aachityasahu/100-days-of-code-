//Check if a string is a palindrome.
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, len, isPalindrome = 1;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    len = strlen(str) - 1; // Exclude newline character

    for(i = 0; i < len; i++, len--)
    {
        if(str[i] != str[len])
        {
            isPalindrome = 0;
            break;
        }
    }

    if(isPalindrome)
    {
        printf("The string is a palindrome.\n");
    }
    else
    {
        printf("The string is not a palindrome.\n");
    }

    return 0;
}