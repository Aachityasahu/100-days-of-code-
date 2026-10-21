//Insert an element in an array at a given position.
#include <stdio.h>
void insertAtPosition(int arr[], int *size, int element, int position) {
    if (position < 0 || position > *size) {
        printf("Invalid position. Please enter a position between 0 and %d.\n", *size);
        return;
    }
    // Shift elements to the right to make space for the new element
    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position] = element; // Insert the new element
    (*size)++; // Increase the size of the array
}
int main() {
    int arr[100] = {1, 2, 4, 5};
    int size = 4; // Current size of the array
    int element, position; 