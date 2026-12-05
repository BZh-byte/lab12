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
    float PI = 3.14159f, *p1, *p2;
    p1 = p2 = &PI;
    printf("По адресу %p хранится %g\n", (void *)p1, *p1);
    printf("По адресу %p хранится %g\n", (void *)p2, *p2);
    // Оба указателя содержат адрес одной переменной PI.
    return 0;
}
