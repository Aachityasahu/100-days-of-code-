//Print initials of a name with the surname displayed in full.
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    int i, last;

    printf("Enter your full name: ");
    fgets(str, sizeof(str), stdin);

    last = strlen(str) - 1;

    if(str[last] == '\n')
    {
        str[last] = '\0';
        last--;
    }

    printf("Name: ");

    for(i = 0; i < last; i++)
    {
        if(i == 0 || str[i - 1] == ' ')
        {
            printf("%c. ", str[i]);
        }

        if(str[i] == ' ')
        {
            // Continue checking next word
        }
    }

    // Print surname in full
    i = last;

    while(i >= 0 && str[i] != ' ')
    {
        i--;
    }

    printf("%s", str + i + 1);

    return 0;
}