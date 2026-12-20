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
    const double eps = 1e-9;
    double x, y, left, right, bottom;
    puts("Введите координаты точки:");
    if (scanf("%lf%lf", &x, &y) != 2) return 1;
    left = 4*x + 9 - 3*y;
    right = 6 - 3*x - 2*y;
    bottom = 12*y + x + 15;
    /* При вводе дробных координат на стороне возможна ошибка округления. */
    if (left < -eps || right < -eps || bottom < -eps)
        puts("Вне треугольника");
    else if (left <= eps || right <= eps || bottom <= eps)
        puts("На границе треугольника");
    else
        puts("Внутри треугольника");
    return 0;
}
