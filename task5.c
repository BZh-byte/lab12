#include <stdio.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
void print_bytes(const void *value, size_t n)
{
    const unsigned char *p = value;
    for (size_t i = 0; i < n; i++)
        printf("%02X ", (unsigned int)p[i]);
    printf("\n");
}

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    int x = 0x12345678;
    int a = 12345;
    float b = 12345.0f;
    double c = 12345.0;
    unsigned char *p = (unsigned char *)&x;
    printf("Число 0x12345678: ");
    print_bytes(&x, sizeof(x));
    if (*p == 0x78)
        printf("Младший байт по меньшему адресу\n");
    else if (*p == 0x12)
        printf("Старший байт по меньшему адресу\n");
    else
        printf("Другой порядок байтов\n");
    printf("int: "); print_bytes(&a, sizeof(a));
    printf("float: "); print_bytes(&b, sizeof(b));
    printf("double: "); print_bytes(&c, sizeof(c));
    return 0;
}
