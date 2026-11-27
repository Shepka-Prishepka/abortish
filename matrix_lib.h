#ifndef MATRIX_LIB_H
#define MATRIX_LIB_H
#include "platform.h"
#define ROWS 5
#define COLS 6
EXPORT void matrix_fill(int m[][COLS], int rows);
EXPORT void matrix_print(int m[][COLS], int rows);
EXPORT int matrix_square_even(int m[][COLS], int rows);
#endif
