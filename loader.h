#ifndef LOADER_H
#define LOADER_H
#ifdef _WIN32
#include <windows.h>
typedef HMODULE lib_handle;
#define ARRAY_LIB_NAME "array_lib.dll"
#define MATRIX_LIB_NAME "matrix_lib.dll"
#else
#include <dlfcn.h>
typedef void *lib_handle;
#define ARRAY_LIB_NAME "./libarray.so"
#define MATRIX_LIB_NAME "./libmatrix.so"
#endif
lib_handle lib_open(const char *name);
void *lib_symbol(lib_handle lib, const char *name);
void lib_close(lib_handle lib);
#endif
