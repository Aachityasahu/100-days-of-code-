#include <stdio.h>
#include <string.h>

int main()
{
    char s[1000], t[1000];
    int i, count[26] = {0};

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    if(strlen(s) != strlen(t))
    {
        printf("Not Anagram");
    }
    else
    {
        for(i = 0; s[i] != '\0'; i++)
        {
            count[s[i] - 'a']++;
            count[t[i] - 'a']--;
        }

        for(i = 0; i < 26; i++)
        {
            if(count[i] != 0)
            {
                break;
            }
        }

        if(i == 26)
        {
            printf("Anagram");
        }
        else
        {
            printf("Not Anagram");
        }
    }

    return 0;
}