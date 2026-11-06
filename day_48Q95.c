//Check if one string is a rotation of another.
#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100], temp[200];
    int i, flag = 0;

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    if(strlen(a) == strlen(b))
    {
        strcpy(temp, a);
        strcat(temp, a);

        for(i = 0; i <= strlen(temp) - strlen(b); i++)
        {
            if(strncmp(temp + i, b, strlen(b)) == 0)
            {
                flag = 1;
                break;
            }
        }
    }

    if(flag == 1)
    {
        printf("Strings are rotations");
    }
    else
    {
        printf("Strings are not rotations");
    }

    return 0;
}