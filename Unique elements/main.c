#include <stdio.h>

int main(void) {
    int n, i, j, count;
    int arr[100];

    /* Print header and read array size */
    printf("Print all unique elements of an array:\n");
    printf("------------------------------------------\n");
    printf("Input the number of elements to be stored in the array: ");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    /* Read array elements */
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Count total occurrences of each element across the full array */
    printf("The unique elements found in the array are:");
    for (i = 0; i < n; i++) {
        count = 0;
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        /* An occurrence count of 1 means the element is non-repeating */
        if (count == 1) {
            printf(" %d", arr[i]);
        }
    }
    printf("\n");

    return 0;
}
