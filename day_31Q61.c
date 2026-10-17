//Search for an element in an array using linear search.
#include <stdio.h>
int main() {
    int arr[] = {5, 3, 8, 6, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int target = 6; // Element to search for
    int found = 0; // Flag to indicate if the element is found  

    for (int i = 0; i < n; i++) {
        if (arr[i] == target) {
            found = 1;
            printf("Element found at index %d\n", i);
            break;
        }
    }

    if (!found) {
        printf("Element not found\n");
    }

    return 0;
}