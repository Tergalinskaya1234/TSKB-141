
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @param message Сообщение для пользователя
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что точность является положительным числом
 * @param e Заданная точность
 */
void checkEpsilon(const double e);

/**
 * @brief Вычисляет значение заданной функции
 * @param x Аргумент функции
 * @return Рассчитанное значение функции
 */
double function(const double x);

/**
 * @brief Вычисляет сумму ряда с заданной точностью
 * @param x Аргумент функции
 * @param e Заданная точность
 * @return Рассчитанная сумма
 */
double sumE(const double x, const double e);

/**
 * @brief Вычисляет коэффициент для следующего элемента ряда
 * @param i Номер текущего элемента
 * @param x Аргумент функции
 * @return Рассчитанный коэффициент
 */
double getCoef(const int i, const double x);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    const double a = 0.1;
    const double b = 1.0;
    const double h = 0.1;

    double e = getValue("Enter e: ");
    checkEpsilon(e);

    printf("%12s %18s %18s\n", "Argument", "Function", "Sum");

    for (int i = 0; i <= (int)((b - a) / h + 0.5); i++)
    {
        double x = a + i * h;

        printf("%12.6lf %18.10lf %18.10lf\n", x, function(x), sumE(x, e));
    }

    return 0;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    double value = 0;

    if (scanf("%lf", &value) != 1)
    {
        printf("Input error");
        exit(1);
    }

    return value;
}

void checkEpsilon(const double e)
{
    if (e <= 0 || !isfinite(e))
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double function(const double x)
{
    return 2 * (cos(x) * cos(x) - 1);
}

double getCoef(const int i, const double x)
{
    return -4 * x * x / ((2 * i + 1) * (2 * i + 2));
}

double sumE(const double x, const double e)
{
    double a = -2 * x * x;
    double result = 0;

    for (int i = 1; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i, x);
    }

    return result;
}
