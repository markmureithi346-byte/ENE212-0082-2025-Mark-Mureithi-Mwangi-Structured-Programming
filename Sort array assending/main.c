#include <stdio.h>

int main(void) {
    int n, i, j, temp;
    int arr[100];

    /* Read and validate array size */
    printf("Input the size of array : ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    /* Read unsorted elements */
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Bubble sort: push larger elements toward the end each pass */
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                /* Swap adjacent elements out of ascending order */
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    /* Display sorted result */
    printf("Elements of array in sorted ascending order:");
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    return 0;
}
