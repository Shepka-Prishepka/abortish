#include <stdio.h>
#include <stdlib.h>
#include "matrix_lib.h"
EXPORT void matrix_fill(int m[][COLS], int rows)
{
    int i, j;
    for (i = 0; i < rows; i++)
        for (j = 0; j < COLS; j++)
            m[i][j] = rand() % 101 - 50;
}
EXPORT void matrix_print(int m[][COLS], int rows)
{
    int i, j;
    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < COLS; j++)
            printf("%6d", m[i][j]);
        printf("\n");
    }
}
EXPORT int matrix_square_even(int m[][COLS], int rows)
{
    int i, j, count = 0;
    for (i = 0; i < rows; i++)
        for (j = 0; j < COLS; j++)
            if (m[i][j] % 2 == 0)
            {
                m[i][j] = m[i][j] * m[i][j];
                count++;
            }
    return count;
}
