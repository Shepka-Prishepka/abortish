#ifndef ARRAY_LIB_H
#define ARRAY_LIB_H
#include "platform.h"
#define ARR_SIZE 20
EXPORT void array_fill(int *a, int n);
EXPORT void array_print(const int *a, int n);
EXPORT int array_square_even(int *a, int n);
#endif
