/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 4: Find Maximum & Minimum
 */

#include <stdio.h>

int main() {
    int arr[100];
    int n, max, min;

    printf("Input the number of elements to be stored in the array : ");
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

    /* Start by taking the first element as both the max and the min */
    max = arr[0];
    min = arr[0];

    for (int i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("\nMaximum element is : %d\n", max);
    printf("Minimum element is : %d\n", min);

    return 0;
}
