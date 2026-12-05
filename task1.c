#include <stdio.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    char *pc;
    int *pi;
    double *pd;
    printf("char*: %zu байт\n", sizeof(pc));
    printf("int*: %zu байт\n", sizeof(pi));
    printf("double*: %zu байт\n", sizeof(pd));
    // Размер указателя зависит от разрядности системы.
    return 0;
}
