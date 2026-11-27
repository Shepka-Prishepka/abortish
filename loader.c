#include <stdio.h>
#include "loader.h"
lib_handle lib_open(const char *name)
{
    lib_handle lib;
#ifdef _WIN32
    lib = LoadLibrary(name);
    if (!lib)
        printf("Cannot open library '%s'\n", name);
#else
    lib = dlopen(name, RTLD_LAZY);
    if (!lib)
        printf("Cannot open library '%s': %s\n", name, dlerror());
#endif
    return lib;
}
void *lib_symbol(lib_handle lib, const char *name)
{
    void *f;
#ifdef _WIN32
    f = (void *)GetProcAddress(lib, name);
#else
    f = dlsym(lib, name);
#endif
    if (!f)
        printf("Cannot load function '%s'\n", name);
    return f;
}
void lib_close(lib_handle lib)
{
#ifdef _WIN32
    FreeLibrary(lib);
#else
    dlclose(lib);
#endif
}
