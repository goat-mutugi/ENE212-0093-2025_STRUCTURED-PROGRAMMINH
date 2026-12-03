/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 2: Array Sum Calculation
 * Find the sum of all elements of the array.
 */

#include <stdio.h>

int main() {
    int arr[100];
    int n;
    int sum = 0;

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

    /* Traverse the array and add each element to sum */
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    printf("\nSum of all elements stored in the array is : %d\n", sum);

    return 0;
}
