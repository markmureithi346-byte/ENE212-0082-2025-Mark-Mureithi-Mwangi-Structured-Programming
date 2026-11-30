#include <stdio.h>

int main(void) {
    int n, i, max, min;
    int arr[100];

    /* Read and validate array size */
    printf("Input the number of elements to be stored in the array :");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    /* Read array elements */
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Seed both max and min with the first element */
    max = arr[0];
    min = arr[0];

    /* Scan remaining elements and update extremes */
    for (i = 1; i < n; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
        if (arr[i] < min) {
            min = arr[i];
        }
    }

    printf("Maximum element is : %d\n", max);
    printf("Minimum element is : %d\n", min);

    return 0;
}
