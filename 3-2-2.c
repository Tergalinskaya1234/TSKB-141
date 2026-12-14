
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
 * @brief Вычисляет сумму последовательности с заданной точностью
 * @param e Заданная точность
 * @return Рассчитанная сумма
 */
double sumE(const double e);

/**
 * @brief Вычисляет коэффициент для следующего элемента последовательности
 * @param i Номер текущего элемента
 * @return Рассчитанный коэффициент
 */
double getCoef(const int i);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    double e = getValue("Enter e: ");
    checkEpsilon(e);

    printf("Summ of elements is: %lf\n", sumE(e));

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

double sumE(const double e)
{
    double a = -8.0;
    double result = 0;

    for (int i = 1; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }

    return result;
}

double getCoef(const int i)
{
    return -pow(i + 2, 3) / pow(i + 1, 4);
}
