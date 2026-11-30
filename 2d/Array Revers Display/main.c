#include <stdio.h>

int main(void) {
    int n, i;
    int arr[100]; /* Fixed-capacity buffer supporting up to 100 elements */

    /* Read and validate the number of elements */
    printf("Input the number of elements to store in the array :");
    if (scanf("%d", &n) != 1 || n <= 0 || n > 100) {
        return 1;
    }

    /* Populate the array from user input */
    printf("Input %d number of elements in the array :\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Display elements in original forward order */
    printf("The values store into the array are :");
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    /* Display elements starting from the last index down to 0 */
    printf("The values store into the array in reverse are :");
    for (i = n - 1; i >= 0; i--) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    return 0;
}
