//Change the date format from dd/04/yyyy to dd-Apr-yyyy.
#include <stdio.h>

int main()
{
    char date[20];
    int i;

    printf("Enter date (dd/04/yyyy): ");
    scanf("%s", date);

    printf("New date format: ");

    for(i = 0; i < 2; i++)
    {
        printf("%c", date[i]);
    }

    printf("-Apr-");

    for(i = 6; i < 10; i++)
    {
        printf("%c", date[i]);
    }

    return 0;
}