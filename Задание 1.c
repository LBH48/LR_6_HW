#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#ifdef _WIN32
#include <windows.h>
#endif

int main(void)
{
#ifdef _WIN32
    SetConsoleOutputCP(CP_UTF8);
#endif
    double x, y;
    puts("Введите координаты точки:");
    if (scanf("%lf%lf", &x, &y) != 2) return 1;
    double left = 4*x + 9 - 3*y;
    double right = 6 - 3*x - 2*y;
    double bottom = 12*y + x + 15;
    if (left < 0 || right < 0 || bottom < 0)
        puts("Вне треугольника");
    else if (left == 0 || right == 0 || bottom == 0)
        puts("На границе треугольника");
    else
        puts("Внутри треугольника");
    return 0;
}
