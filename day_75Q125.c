#include <stdio.h>

int main()
{
    FILE *fp;
    char str[1000];

    fp = fopen("data.txt", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter text to append: ");
    fgets(str, sizeof(str), stdin);

    fprintf(fp, "%s", str);

    fclose(fp);

    printf("File updated successfully with appended text.");

    return 0;
}