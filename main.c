#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "loader.h"
#include "array_lib.h"
#include "matrix_lib.h"
typedef void (*arr_fill_t)(int *, int);
typedef void (*arr_print_t)(const int *, int);
typedef int (*arr_proc_t)(int *, int);
typedef void (*mtx_fill_t)(int (*)[COLS], int);
typedef void (*mtx_print_t)(int (*)[COLS], int);
typedef int (*mtx_proc_t)(int (*)[COLS], int);
void work_with_array(void)
{
    int a[ARR_SIZE], count;
    arr_fill_t fill;
    arr_print_t print;
    arr_proc_t process;
    lib_handle lib = lib_open(ARRAY_LIB_NAME);
    if (!lib)
        return;
    fill = (arr_fill_t)lib_symbol(lib, "array_fill");
    print = (arr_print_t)lib_symbol(lib, "array_print");
    process = (arr_proc_t)lib_symbol(lib, "array_square_even");
    if (fill && print && process)
    {
        fill(a, ARR_SIZE);
        printf("Source array A(%d):\n", ARR_SIZE);
        print(a, ARR_SIZE);
        count = process(a, ARR_SIZE);
        printf("Array A after replacing even elements with their squares (%d replaced):\n", count);
        print(a, ARR_SIZE);
    }
    lib_close(lib);
}
void work_with_matrix(void)
{
    int m[ROWS][COLS], count;
    mtx_fill_t fill;
    mtx_print_t print;
    mtx_proc_t process;
    lib_handle lib = lib_open(MATRIX_LIB_NAME);
    if (!lib)
        return;
    fill = (mtx_fill_t)lib_symbol(lib, "matrix_fill");
    print = (mtx_print_t)lib_symbol(lib, "matrix_print");
    process = (mtx_proc_t)lib_symbol(lib, "matrix_square_even");
    if (fill && print && process)
    {
        fill(m, ROWS);
        printf("Source matrix B(%dx%d):\n", ROWS, COLS);
        print(m, ROWS);
        count = process(m, ROWS);
        printf("Matrix B after replacing even elements with their squares (%d replaced):\n", count);
        print(m, ROWS);
    }
    lib_close(lib);
}
int main(void)
{
    int choice = 0;
    srand((unsigned)time(NULL));
    while (choice != 3)
    {
        printf("\nMenu:\n1 - work with array\n2 - work with matrix\n3 - exit\nYour choice: ");
        if (scanf("%d", &choice) != 1)
            break;
        switch (choice)
        {
        case 1:
            work_with_array();
            break;
        case 2:
            work_with_matrix();
            break;
        case 3:
            printf("Exit\n");
            break;
        default:
            printf("Wrong choice\n");
        }
    }
    return 0;
}
