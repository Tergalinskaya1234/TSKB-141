#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @param message Сообщение для пользователя
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что шаг является положительным числом
 * @param step Считанное значение шага
 */
void checkStep(const double step);

/**
 * @brief Вычисляет сумму ряда для заданного аргумента с указанной точностью
 * @param x Преобразованное значение аргумента
 * @param e Заданная точность вычисления
 * @return Рассчитанная сумма ряда
 */
double sumE(const double x, const double e);

/**
 * @brief Вычисляет значение арктангенса с помощью разложения в ряд
 * @param x Значение аргумента
 * @param e Заданная точность вычисления
 * @return Рассчитанное значение арктангенса
 */
double getArctg(const double x, const double e);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    double xbegin = -2.0;
    double xend = -0.1;
    double step = getValue("Enter step: ");
    double e = 0.00001;

    checkStep(step);

    for (int i = 0; xbegin + i * step <= xend + 1e-12; i++)
    {
        double x = xbegin + i * step;
        printf("x = %lf, y = %lf\n", x, getArctg(x, e));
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

void checkStep(const double step)
{
    if (step <= 0)
    {
        printf("Error, step have to be positive\n");
        exit(1);
    }
}

double getArctg(const double x, const double e)
{
    double t = (1.0 + x) / (1.0 - x);

    return sumE(t, e) - acos(-1.0) / 4.0;
}

double sumE(const double x, const double e)
{
    double a = x;
    double result = a;

    for (int i = 0; ; i++)
    {
        a *= -x * x * (2 * i + 1) / (2 * i + 3);

        if (fabs(a) < e)
        {
            break;
        }

        result += a;
    }

    return result;
}
