//Check if a matrix is symmetric.
#include <stdio.h>

int main()
{
    int a[10][10], n, i, j, flag = 0;

    printf("Enter order of square matrix: ");
    scanf("%d", &n);

    printf("Enter matrix elements:\n");

    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    // Checking symmetric matrix
    for(i = 0; i < n; i++)
    {
        for(j = 0; j < n; j++)
        {
            if(a[i][j] != a[j][i])
            {
                flag = 1;
                break;
            }
        }
    }

    if(flag == 0)
    {
        printf("Matrix is Symmetric");
    }
    else
    {
        printf("Matrix is Not Symmetric");
    }

    return 0;
}