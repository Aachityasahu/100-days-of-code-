#include <stdio.h>
#include <ctype.h>

int main()
{
    FILE *fp;
    char str[1000];
    int i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    fp = fopen("input.txt", "w");

    fputs(str, fp);
    fclose(fp);

    fp = fopen("input.txt", "r");

    i = 0;

    while((str[i] = fgetc(fp)) != EOF && str[i] != '\n')
    {
        if(i == 0)
        {
            str[i] = toupper(str[i]);
        }
        else
        {
            str[i] = tolower(str[i]);
        }

        i++;
    }

    str[i] = '\0';

    fclose(fp);

    fp = fopen("output.txt", "w");

    fputs(str, fp);
    fclose(fp);

    printf("Sentence case: %s", str);

    return 0;
}