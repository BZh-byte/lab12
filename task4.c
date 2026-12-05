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
    float array[10] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f, 6.6f, 7.7f, 8.8f, 9.9f, 11.0f};
    float *ptr_a = array;
    printf("array = %p\n&array[0] = %p\n&array = %p\n", (void *)array, (void *)&array[0], (void *)&array);
    ptr_a++;
    printf("++: %p %.1f\n", (void *)ptr_a, *ptr_a);
    ptr_a += 4;
    printf("+4: %p %.1f\n", (void *)ptr_a, *ptr_a);
    ptr_a -= 2;
    printf("-2: %p %.1f\n", (void *)ptr_a, *ptr_a);
    printf("Прямой порядок: ");
    for (ptr_a = array; ptr_a < array + 10; ptr_a += 2)
        printf("%.1f ", *ptr_a);
    printf("\nОбратный порядок: ");
    ptr_a = array + 10;
    while (ptr_a != array)
    {
        ptr_a--;
        printf("%.1f ", *ptr_a);
    }
    printf("\n");
    return 0;
}
