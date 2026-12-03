/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 8: 2D Array Traversal
 * Create and initialize a 2D array with 6 rows and 4 columns,
 * then traverse it and print each element's value.
 */

#include <stdio.h>

int main() {
    const int ROWS = 6;
    const int COLS = 4;

    /* Create and initialize a 2D array with 6 rows and 4 columns */
    int arr[6][4] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };

    /*
     * Outer loop goes over each row from top to bottom,
     * inner loop goes over each element in the row from left to right.
     */
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("arr[%d][%d] = %d\n", i, j, arr[i][j]);
        }
    }

    /* The same traversal, printed as a table (one row per line) */
    printf("\nAs a table:\n");
    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }

    return 0;
}
