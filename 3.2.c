
#include <stdio.h>
#include <stdlib.h>
#include <float.h>
#include <math.h>

/**
 * @brief Проверяет значение на правльный ввод
 * @param value - значение value
 * @param message - то, что будет выведено
 * @return value
 */
int getInt(const char* message);

/**
 * @brief Проверяет значение на правильный ввод
 * @param value - значение value
 * @param message - то, что будет выведено
 * @return value
 */
double getValue(const char* message);

/**
 * @brief Проверяет значение на положительность. Иначе выводит сообщение и ошибку
 * @param n - значение n
 */
void checkPositive(const int n);

/**
 * @brief Проверяет значение e на положительность. Иначе выводит сообщение и ошибку
 * @param e - значение e
 */
void checkEpsilon(const double e);

/**
 * @brief Рассчитывает сумму первых n членов последовательности
 * @param n - значение n
 * @param result - значение result
 * @return result
 */
double sumN(const int n);

/**
 * @brief Рассчитывает сумму всех членов последовательности
 * @param n - значение n
 * @param result - значение result
 * @return result
 */
double sumE(const double e);

/**
 * @brief Рассчитывает значение по  форумле
 * @param i - значение i
 * @return посчитанное значение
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
double e = getValue("Enter e: ");
checkEpsilon(e);
printf("Summ of first %d elements is: %lf\n",n,sumN(n));
printf("Summ of elements less %lf is: %lf\n",e,sumE(e));
return 0;
}

int getInt(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    int value = 0;
    if (scanf("%d", &value)!= 1)
    {
        printf("Input error");
        exit(1);
    }
    return value;
}

double getValue(const char* message)
{
    if (message != NULL)
    {
        printf("%s\n",message);
    }
    double value = 0;
    if (scanf("%lf", &value)!= 1)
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
        printf("Error, value have to be positive\n");
        exit(1);
    }
}

void checkEpsilon(const double e)
{
        if (e <= 0)
    {
        printf("Error, e have to be positive\n");
        exit(1);
    }
}

double sumN(const int n)
{
    double a = 1.0;
    double result = a;
    for (int i = 0; i < n; i++)
    {
        a *= getCoef(i); 
        result += a; 
    }
    return result;
}

double sumE(const double e)
{
    double a = 1.0;
    double result = 0;
    for (int i = 0; fabs(a) >= e - DBL_EPSILON; i++)
    {
        result += a;
        a *= getCoef(i);
    }
    return result;
}

double getCoef(const int i)
{
    return -(i+2.0)/((i+1.0)*(i+1.0));
}
