//#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int i, j, flag = 0;
    char temp;

    printf("Enter first string: ");
    scanf("%s", a);

    printf("Enter second string: ");
    scanf("%s", b);

    if(strlen(a) != strlen(b))
    {
        flag = 1;
    }
    else
    {
        for(i = 0; a[i] != '\0'; i++)
        {
            for(j = i + 1; a[j] != '\0'; j++)
            {
                if(a[i] > a[j])
                {
                    temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
            }
        }

        for(i = 0; b[i] != '\0'; i++)
        {
            for(j = i + 1; b[j] != '\0'; j++)
            {
                if(b[i] > b[j])
                {
                    temp = b[i];
                    b[i] = b[j];
                    b[j] = temp;
                }
            }
        }

        for(i = 0; a[i] != '\0'; i++)
        {
            if(a[i] != b[i])
            {
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
    {
        printf("Strings are Anagrams");
    }
    else
    {
        printf("Strings are Not Anagrams");
    }

    return 0;
}