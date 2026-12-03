/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 6: Insert in Unsorted Array
 *
 * The position is counted from 1, as in the test data:
 * position 2 means the new value becomes the 2nd element (index 1).
 * Elements from that index onwards are shifted one place to the right
 * to make room (the "shifting" limitation of arrays in the notes).
 */

#include <stdio.h>

int main() {
    int arr[101];      /* one extra space for the new value */
    int n, value, position;

    printf("Input the size of array : ");
    scanf("%d", &n);
    while (n < 1 || n > 100) {
        printf("Please enter a number between 1 and 100 : ");
        scanf("%d", &n);
    }

    printf("Input %d elements in the array in ascending order:\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    printf("Input the value to be inserted : ");
    scanf("%d", &value);

    printf("Input the Position, where the value to be inserted : ");
    scanf("%d", &position);
    while (position < 1 || position > n + 1) {
        printf("Position must be between 1 and %d : ", n + 1);
        scanf("%d", &position);
    }

    printf("\nThe current list of the array : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    /* Shift elements one place to the right, starting from the last one */
    for (int i = n; i >= position; i--) {
        arr[i] = arr[i - 1];
    }
    arr[position - 1] = value;   /* update the element at the free index */
    n++;

    printf("\nAfter Insert the element the new list is : ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
