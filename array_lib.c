#include <stdio.h>
#include <stdlib.h>
#include "array_lib.h"
EXPORT void array_fill(int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
        a[i] = rand() % 101 - 50;
}
EXPORT void array_print(const int *a, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("%6d", a[i]);
        if ((i + 1) % 10 == 0)
            printf("\n");
    }
    if (n % 10 != 0)
        printf("\n");
}
EXPORT int array_square_even(int *a, int n)
{
    int i, count = 0;
    for (i = 0; i < n; i++)
        if (a[i] % 2 == 0)
        {
            a[i] = a[i] * a[i];
            count++;
        }
    return count;
}
