/*
 * EEC 2202 STRUCTURED PROGRAMMING - Assignment 4
 * Task 7: Circular Data Logger
 *
 * Stores only the most recent BUFFER_SIZE readings. When the buffer
 * is full, a new reading overwrites the oldest one.
 *
 * head  = index where the NEXT value will be written
 * count = how many values are stored (stops growing at BUFFER_SIZE)
 */

#include <stdio.h>

const int BUFFER_SIZE = 5;

/* Function declarations */
void insertSample(int buffer[], int *head, int *count, int value);
void printSamples(int buffer[], int head, int count);
void printBuffer(int buffer[], int count);

int main() {
    int buffer[5];     /* fixed size array of BUFFER_SIZE elements */
    int head = 0;
    int count = 0;
    int value;
    char choice;

    printf("Circular Data Logger (BUFFER_SIZE = %d)\n", BUFFER_SIZE);

    do {
        printf("\n1. Insert a new sample\n");
        printf("2. Print samples (oldest -> newest)\n");
        printf("3. Exit\n");
        printf("Enter choice: ");
        scanf(" %c", &choice);

        switch (choice) {
            case '1':
                printf("Enter sensor value: ");
                scanf("%d", &value);
                insertSample(buffer, &head, &count, value);
                printBuffer(buffer, count);
                break;
            case '2':
                printSamples(buffer, head, count);
                break;
            case '3':
                printf("Goodbye.\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != '3');

    return 0;
}

/*
 * Inserts a new sample.
 * head and count are passed by pointer because this function must
 * change the original variables in main().
 */
void insertSample(int buffer[], int *head, int *count, int value) {
    buffer[*head] = value;

    /* Circular indexing: after the last index, go back to index 0 */
    *head = (*head + 1) % BUFFER_SIZE;

    if (*count < BUFFER_SIZE) {
        (*count)++;
    }
}

/*
 * Prints the samples from oldest to newest.
 * If the buffer is not full yet, the oldest value is at index 0.
 * If it is full, the oldest value is at head (the next one to be overwritten).
 */
void printSamples(int buffer[], int head, int count) {
    int start, index;

    if (count == 0) {
        printf("No samples stored yet.\n");
        return;
    }

    if (count < BUFFER_SIZE) {
        start = 0;
    } else {
        start = head;
    }

    printf("Samples (oldest -> newest): ");
    for (int i = 0; i < count; i++) {
        index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
}

/* Shows the array exactly as it is stored in memory */
void printBuffer(int buffer[], int count) {
    printf("buffer: [");
    for (int i = 0; i < count; i++) {
        printf("%d", buffer[i]);
        if (i < count - 1) {
            printf(" ");
        }
    }
    printf("]\n");
}
