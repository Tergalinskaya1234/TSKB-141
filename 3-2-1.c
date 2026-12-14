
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
 * @brief Проверяет, что количество элементов является положительным
 * @param n Количество элементов последовательности
 */
void checkPositive(const int n);

/**
 * @brief Вычисляет сумму n элементов последовательности
 * @param n Количество элементов последовательности
 * @return Рассчитанная сумма
 */
double sumN(const int n);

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
    int n = getInt("Enter n: ");
    checkPositive(n);

    printf("Summ of %d elements is: %.10lf\n", n, sumN(n));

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

void checkPositive(const int n)
{
    if (n <= 0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = -8.0;
    double result = 0;

    for (int i = 1; i <= n; i++)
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
