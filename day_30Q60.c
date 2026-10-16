//Count positive, negative, and zero elements in an array.
#include <stdio.h>
int main() {
    int arr[] = {1, -2, 3, 0, -5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int positiveCount = 0;
    int negativeCount = 0;
    int zeroCount = 0;  

    for (int i = 0; i < n; i++) {
        if (arr[i] > 0) {
            positiveCount++;
        } else if (arr[i] < 0) {
            negativeCount++;
        } else {
            zeroCount++;
        }
    }

    printf("Positive numbers: %d\n", positiveCount);
    printf("Negative numbers: %d\n", negativeCount);
    printf("Zeros: %d\n", zeroCount);
    return 0;
}       