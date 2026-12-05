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
    int a0[2] = {1, 0};
    int *p0 = &a0[0];
    printf("int: %p, значение %g\n", (void *)p0, (double)*p0);
    p0++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p0, (double)*p0, sizeof(*p0));
    p0--;
    printf("После --: %p, значение %g\n\n", (void *)p0, (double)*p0);
    double a1[2] = {1, 0};
    double *p1 = &a1[0];
    printf("double: %p, значение %g\n", (void *)p1, (double)*p1);
    p1++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p1, (double)*p1, sizeof(*p1));
    p1--;
    printf("После --: %p, значение %g\n\n", (void *)p1, (double)*p1);
    char a2[2] = {1, 0};
    char *p2 = &a2[0];
    printf("char: %p, значение %g\n", (void *)p2, (double)*p2);
    p2++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p2, (double)*p2, sizeof(*p2));
    p2--;
    printf("После --: %p, значение %g\n\n", (void *)p2, (double)*p2);
    long double a3[2] = {1, 0};
    long double *p3 = &a3[0];
    printf("long double: %p, значение %g\n", (void *)p3, (double)*p3);
    p3++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p3, (double)*p3, sizeof(*p3));
    p3--;
    printf("После --: %p, значение %g\n\n", (void *)p3, (double)*p3);
    unsigned short int a4[2] = {1, 0};
    unsigned short int *p4 = &a4[0];
    printf("unsigned short int: %p, значение %g\n", (void *)p4, (double)*p4);
    p4++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p4, (double)*p4, sizeof(*p4));
    p4--;
    printf("После --: %p, значение %g\n\n", (void *)p4, (double)*p4);
    _Bool a5[2] = {1, 0};
    _Bool *p5 = &a5[0];
    printf("_Bool: %p, значение %g\n", (void *)p5, (double)*p5);
    p5++;
    printf("После ++: %p, значение %g; шаг %zu байт\n", (void *)p5, (double)*p5, sizeof(*p5));
    p5--;
    printf("После --: %p, значение %g\n\n", (void *)p5, (double)*p5);
    return 0;
}
