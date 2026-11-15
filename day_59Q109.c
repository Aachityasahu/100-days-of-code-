#include <stdio.h>

int main()
{
    int n, k, i;
    int sum = 0, maxSum;

    printf("Enter array size: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter value of k: ");
    scanf("%d", &k);

    for(i = 0; i < k; i++)
    {
        sum = sum + arr[i];
    }

    maxSum = sum;

    for(i = k; i < n; i++)
    {
        sum = sum + arr[i] - arr[i - k];

        if(sum > maxSum)
        {
            maxSum = sum;
        }
    }

    printf("Maximum subarray sum: %d\n", maxSum);

    return 0;
}