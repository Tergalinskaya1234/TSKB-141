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
 * @brief Проверяет, что количество членов последовательности является положительным
 * @param n Количество первых членов последовательности
 */
void checkPositive(const int n);

/**
 * @brief Вычисляет сумму первых n членов последовательности
 * @param n Количество первых членов последовательности
 * @return Рассчитанная сумма
 */
double sumN(const int n);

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
    int n = getInt("Enter n: ");
    checkPositive(n);

    printf("Summ of %d elements is: %lf\n", n, sumN(n));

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
        printf("Input error");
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

double getCoef(const int k)
{
    return -pow(k + 2.0, 3) / pow(k + 1.0, 4);
}

double sumN(const int n)
{
    double a = -8.0;
    double result = 0;

    for (int k = 1; k <= n; k++)
    {
        result += a;
        a *= getCoef(k);
    }

    return result;
}
