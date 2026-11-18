#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000];
    int i, j, k, count, maxLength = 0, repeat;

    printf("Enter a string: ");
    scanf("%s", s);

    int n = strlen(s);

    for(i = 0; i < n; i++)
    {
        count = 0;

        for(j = i; j < n; j++)
        {
            repeat = 0;

            for(k = i; k < j; k++)
            {
                if(s[k] == s[j])
                {
                    repeat = 1;
                    break;
                }
            }

            if(repeat == 1)
            {
                break;
            }

            count++;
        }

        if(count > maxLength)
        {
            maxLength = count;
        }
    }

    printf("Length of longest substring: %d", maxLength);

    return 0;
}