#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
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
 * @brief Проверяет, что точность является положительным числом
 * @param e Заданная точность
 */
void checkEpsilon(const double e);
/**
 * @brief Вычисляет сумму n элементов ряда
 * @param n Количество элементов ряда
 * @return Рассчитанная сумма
 */
double sumN(const int n);
/**
 * @brief Вычисляет сумму ряда с заданной точностью
 * @param e Заданная точность
 * @return Рассчитанная сумма
 */
double sumE(const double e);
/**
 * @brief Вычисляет коэффициент для следующего элемента ряда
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
    int n=getInt("Enter n: ");
    checkPositive(n);
    double e=getValue("Enter e: ");
    checkEpsilon(e);
    printf("Summ of %d elements is: %lf\n",n,sumN(n));
    printf("Summ of elements less %lf is: %lf\n",e,sumE(e));
    return 0;
}
double getValue(const char* message)
{
    if (message!=NULL)
    {
        printf("%s\n", message);
    }
    double value=0;
    if (scanf("%lf", &value)!=1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}
int getInt(const char* message)
{
    if (message!=NULL)
    {
        printf("%s\n", message);
    }
    int value=0;
    if (scanf("%d", &value)!=1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}
void checkPositive(const int n)
{
    if (n<=0)
    {
        printf("Error, n have to be positive\n");
        exit(1);
    }
}
void checkEpsilon(const double e)
{
    if (e<=0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}
double sumN(const int n)
{
    double a=-8.0;
    double result=0;
    for (int i=1; i<=n; i++)
    {
        result+=a;
        a*=getCoef(i);
    }
    return result;
}
double getCoef(const int i)
{
    return -pow(i+2,3)/pow(i+1,4);
}
double sumE(const double e)
{
    double a=-8.0;
    double result=0;
    for (int i=1; fabs(a)>=e-DBL_EPSILON; i++)
    {
        result+=a;
        a*=getCoef(i);
    }
    return result;
}
