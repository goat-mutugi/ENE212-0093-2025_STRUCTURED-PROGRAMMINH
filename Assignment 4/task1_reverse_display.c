/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 1: Array Reverse Display
 * Read n values into an array and display them in reverse order.
 */

#include <stdio.h>

int main() {
    int arr[100];
    int n;

    printf("Input the number of elements to store in the array : ");
    scanf("%d", &n);
    while (n < 1 || n > 100) {
        printf("Please enter a number between 1 and 100 : ");
        scanf("%d", &n);
    }

    printf("Input %d number of elements in the array :\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("\nThe values store into the array are : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    /* Traverse from the last index down to index 0 */
    printf("\nThe values store into the array in reverse are : ");
    for (int i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
