
#include <stdio.h>
#include <stdlib.h>
#include <math.h>

/**
 * @brief Считывает с клавиатуры целое число
 * @param message Сообщение для пользователя
 * @return Считанное значение
 */
int getInt(const char* message);

/**
 * @brief Считывает с клавиатуры значение с плавающей точкой
 * @param message Сообщение для пользователя
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверяет, что количество элементов является положительным
 * @param n Количество элементов ряда
 */
void checkPositive(const int n);

/**
 * @brief Вычисляет значение заданной функции
 * @param x Аргумент функции
 * @return Рассчитанное значение
 */
double function(const double x);

/**
 * @brief Вычисляет сумму n элементов ряда
 * @param n Количество элементов ряда
 * @param x Аргумент функции
 * @return Рассчитанная сумма
 */
double sumN(const int n, const double x);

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

    int n = getInt("Enter n: ");
    checkPositive(n);

    printf("%12s %18s %18s\n", "Argument", "Function", "Sum");

    for (int i = 0; i <= 9; i++)
    {
        double x = a + i * h;

        printf("%12.6lf %18.10lf %18.10lf\n", x, function(x), sumN(n, x));
    }

    return 0;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n", message);
    }

    int value = 0;

    if (scanf("%d", &value) != 1)
    {
        printf("Input error\n");
        exit(1);
    }

    return value;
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
        printf("Input error\n");
        exit(1);
    }

    return value;
}

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

double function(const double x)
{
    return 2 * (cos(x) * cos(x) - 1);
}

double sumN(const int n, const double x)
{
    double a = -2 * x * x;
    double result = 0;

    for (int i = 1; i <= n; i++)
    {
        result += a;
        a *= getCoef(i, x);
    }

    return result;
}

double getCoef(const int i, const double x)
{
    return -4 * x * x / ((2 * i + 1) * (2 * i + 2));
}
