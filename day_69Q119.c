#include <stdio.h>

int main()
{
    int n, i, repeated = -1;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];
    int visited[1000] = {0};

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

        if(visited[arr[i]] == 1)
        {
            repeated = arr[i];
            break;
        }
        else
        {
            visited[arr[i]] = 1;
        }
    }

    for(i = i + 1; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Repeated element is: %d", repeated);

    return 0;
}