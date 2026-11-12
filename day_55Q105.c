#include <stdio.h>

int main()
{
    int n, i;
    int candidate, count = 0;
    int frequency = 0;

    printf("Enter array size: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter array elements: ");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i = 0; i < n; i++)
    {
        if(count == 0)
        {
            candidate = nums[i];
            count = 1;
        }
        else if(nums[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
    }

    for(i = 0; i < n; i++)
    {
        if(nums[i] == candidate)
        {
            frequency++;
        }
    }

    if(frequency > n / 2)
    {
        printf("Majority element: %d\n", candidate);
    }
    else
    {
        printf("Majority element: -1\n");
    }

    return 0;
}