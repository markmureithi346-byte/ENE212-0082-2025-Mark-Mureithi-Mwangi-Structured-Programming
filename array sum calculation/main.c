#include <stdio.h>

int main(void) {
    int n, i, sum = 0; /* Initialize running total to 0 */
    int arr[100];

    /* Read and validate array size */
    printf("Input the number of elements to be stored in the array :");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    /* Read each element and accumulate it into sum */
    printf("Input %d elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
        sum += arr[i];
    }

    /* Print final computed sum */
    printf("Sum of all elements stored in the array is : %d\n", sum);

    return 0;
}
