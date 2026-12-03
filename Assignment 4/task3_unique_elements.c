/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 3: Print Unique Elements
 * An element is unique if it appears exactly once in the array.
 */

#include <stdio.h>

int main() {
    int arr[100];
    int n, count;
    int found = 0;

    printf("Print all unique elements of an array:\n");
    printf("------------------------------------------\n");
    printf("Input the number of elements to be stored in the array: ");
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

    /* For each element, count how many times it appears in the whole array */
    printf("\nThe unique elements found in the array are: ");
    for (int i = 0; i < n; i++) {
        count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count == 1) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }

    if (found == 0) {
        printf("none");
    }
    printf("\n");

    return 0;
}
