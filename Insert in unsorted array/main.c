#include <stdio.h>

int main(void) {
    int n, i, val, pos;
    int arr[101]; /* Extra slot allows inserting one element at max size 100 */

    /* Read and validate initial array size */
    printf("Input the size of array : ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 100) {
        return 1;
    }

    /* Read initial array elements */
    printf("Input %d elements in the array in ascending order:\n", n);
    for (i = 0; i < n; i++) {
        printf("element - %d : ", i);
        scanf("%d", &arr[i]);
    }

    /* Read new value and 1-based insertion position */
    printf("Input the value to be inserted : ");
    scanf("%d", &val);

    printf("Input the Position, where the value to be inserted :");
    scanf("%d", &pos);

    /* Ensure position is within [1, n + 1] */
    if (pos < 1 || pos > n + 1) {
        printf("Invalid position.\n");
        return 1;
    }

    /* Print array before insertion */
    printf("The current list of the array :");
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    /* Shift elements from index (pos - 1) onward one position to the right */
    for (i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    /* Place new value at 0-based index (pos - 1) and increment length */
    arr[pos - 1] = val;
    n++;

    /* Print updated array */
    printf("After Insert the element the new list is :");
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");

    return 0;
}
