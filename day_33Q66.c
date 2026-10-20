//Insert an element in a sorted array at the appropriate position.
#include <stdio.h>
void insertInSortedArray(int arr[], int *size, int element) {
    int i = *size - 1;
    // Shift elements to the right to make space for the new element
    while (i >= 0 && arr[i] > element) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = element; // Insert the new element
    (*size)++; // Increase the size of the array
}   