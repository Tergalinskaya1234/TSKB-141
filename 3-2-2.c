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
 * @brief Проверяет, что заданное число e является положительным
 * @param e Пороговое значение модуля члена последовательности
 */
void checkEpsilon(const double e);

/**
 * @brief Вычисляет сумму всех членов последовательности, по модулю не меньших заданного числа e
 * @param e Пороговое значение модуля члена последовательности
 * @return Рассчитанная сумма
 */
double sumE(const double e);

/**
 * @brief Вычисляет рекуррентный коэффициент для перехода к следующему члену последовательности
 * @param k Номер текущего члена последовательности
 * @return Рассчитанный коэффициент
 */
double getCoef(const int k);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    double e = getValue("Enter e: ");
    checkEpsilon(e);

    printf("Summ of elements >= %lf is: %lf\n", e, sumE(e));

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
    if (e <= 0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double getCoef(const int k)
{
    return -pow(k + 2.0, 3) / pow(k + 1.0, 4);
}

double sumE(const double e)
{
    double a = -8.0;
    double result = 0;

    for (int k = 1; fabs(a) >= e - DBL_EPSILON; k++)
    {
        result += a;
        a *= getCoef(k);
    }

    return result;
}
