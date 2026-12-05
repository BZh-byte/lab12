# Лабораторная работа № 12. Домашнее задание

## Условие задачи

Определить размер 11 указанных в методичке типов данных в байтах без использования sizeof и констант из limits.h и float.h. Вариант 8: size_t. Для полноты проверяются все перечисленные типы.

## 1. Алгоритм и блок-схема

Для каждого типа создать массив из двух элементов. Получить указатель на первый байт массива и адрес второго элемента. Перемещать байтовый указатель до второго элемента, увеличивая счётчик. Вывести счётчик.

### Блок-схема

![Блок-схема](block_scheme%201.png)

[Открыть блок-схему](block_scheme%201.png)

## 2. Реализация программы

```c
#include <stdio.h>
#include <locale.h>
#ifdef _WIN32
#include <windows.h>
#endif
#include <stddef.h>
size_t byte_count(const unsigned char *p, const unsigned char *end)
{
    size_t n = 0;
    while (p != end)
    {
        p++;
        n++;
    }
    return n;
}

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    char a0[2] = {0};
    printf("char: %zu байт\n", byte_count((unsigned char *)&a0, (unsigned char *)&a0[1]));
    short int a1[2] = {0};
    printf("short int: %zu байт\n", byte_count((unsigned char *)&a1, (unsigned char *)&a1[1]));
    unsigned short int a2[2] = {0};
    printf("unsigned short int: %zu байт\n", byte_count((unsigned char *)&a2, (unsigned char *)&a2[1]));
    int a3[2] = {0};
    printf("int: %zu байт\n", byte_count((unsigned char *)&a3, (unsigned char *)&a3[1]));
    unsigned char a4[2] = {0};
    printf("unsigned char: %zu байт\n", byte_count((unsigned char *)&a4, (unsigned char *)&a4[1]));
    wchar_t a5[2] = {0};
    printf("wchar_t: %zu байт\n", byte_count((unsigned char *)&a5, (unsigned char *)&a5[1]));
    long long int a6[2] = {0};
    printf("long long int: %zu байт\n", byte_count((unsigned char *)&a6, (unsigned char *)&a6[1]));
    size_t a7[2] = {0};
    printf("size_t: %zu байт\n", byte_count((unsigned char *)&a7, (unsigned char *)&a7[1]));
    float a8[2] = {0};
    printf("float: %zu байт\n", byte_count((unsigned char *)&a8, (unsigned char *)&a8[1]));
    double a9[2] = {0};
    printf("double: %zu байт\n", byte_count((unsigned char *)&a9, (unsigned char *)&a9[1]));
    signed int a10[2] = {0};
    printf("signed int: %zu байт\n", byte_count((unsigned char *)&a10, (unsigned char *)&a10[1]));
    return 0;
}
```

## 3. Результат работы программы

Пример результата на Linux x64 (в Visual Studio размер wchar_t обычно равен 2 байтам):

```text
char: 1 байт
short int: 2 байт
unsigned short int: 2 байт
int: 4 байт
unsigned char: 1 байт
wchar_t: 4 байт
long long int: 8 байт
size_t: 8 байт
float: 4 байт
double: 8 байт
signed int: 4 байт
```

## 4. Информация о разработчике

Жаворонков Богдан, бТИИ-262.
