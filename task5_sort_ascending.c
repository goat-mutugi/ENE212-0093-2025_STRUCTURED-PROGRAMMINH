/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 5: Sort Array Ascending
 *
 * Bubble sort: compare each pair of neighbouring elements and swap
 * them if they are in the wrong order. After each pass, the largest
 * remaining element has moved to the end.
 */

#include <stdio.h>

int main() {
    int arr[100];
    int n, temp;

    printf("Input the size of array : ");
    scanf("%d", &n);
    while (n < 1 || n > 100) {
        printf("Please enter a number between 1 and 100 : ");
        scanf("%d", &n);
    }

    printf("Input %d elements in the array :\n", n);
    for (int i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];          /* swap arr[j] and arr[j + 1] */
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    printf("\nElements of array in sorted ascending order: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
