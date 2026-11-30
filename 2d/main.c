#include <stdio.h>

#define ROWS 6 /* Number of rows in the matrix */
#define COLS 4 /* Number of columns in each row */

int main(void) {
    /* Initialize a 6x4 matrix in row-major order */
    int matrix[ROWS][COLS] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };

    /* Outer loop selects row r; inner loop visits each column c */
    for (int r = 0; r < ROWS; r++) {
        for (int c = 0; c < COLS; c++) {
            printf("matrix[%d][%d] = %d\n", r, c, matrix[r][c]);
        }
    }

    return 0;
}
