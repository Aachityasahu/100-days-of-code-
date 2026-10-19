//Find the digit that occurs the most times in an integer number.
#include <stdio.h>

int main() {
    int num, digit, maxCount = 0, maxDigit = -1;
    int count[10] = {0}; // Array to store count of each digit

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Handle negative numbers
    if (num < 0) {
        num = -num;
    }

    // Count occurrences of each digit
    while (num > 0) {
        digit = num % 10;
        count[digit]++;
        num /= 10;
    }

    // Find the digit with maximum count
    for (int i = 0; i < 10; i++) {
        if (count[i] > maxCount) {
            maxCount = count[i];
            maxDigit = i;
        }
    }

    if (maxDigit != -1) {
        printf("The digit that occurs the most times is: %d\n", maxDigit);
    } else {
        printf("No digits found.\n");
    }

    return 0;
}