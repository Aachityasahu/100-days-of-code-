#include <stdio.h>

int main()
{
    int n, x, i, index = -1;

    // Input array size
    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    // Input sorted array elements
    printf("Enter sorted array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    // Input the value of x
    printf("Enter x: ");
    scanf("%d", &x);

    // Find the first element greater than or equal to x
    for(i = 0; i < n; i++)
    {
        if(arr[i] >= x)
        {
            index = i;
            break;
        }
    }

    // Print the index of ceil
    printf("Ceil index: %d\n", index);

    return 0;
}