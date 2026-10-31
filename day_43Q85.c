//Reverse a string
#include <stdio.h>

int main()
{
    char str[100];
    int i, j;
    char temp;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for(i = 0; str[i] != '\0'; i++)
    {
        // Do nothing
    }
    i--; // Move to the last character

    for(j = 0; j < i; j++, i--)
    {
        temp = str[j];
        str[j] = str[i];
        str[i] = temp;
    }

    printf("Reversed string: %s", str);

    return 0;
}