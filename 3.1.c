
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>
#include <stdbool.h>

/**
 * @brief Считывает с клавиатуры занчение с плавающей точкой
 * @return Считанное значение
 */
double getValue(const char* message);

/**
 * @brief Проверка, что шаг (значение переменной) не равно и больше 0. Иначе возвращает сообщение и ошибку
 */
void checkStep(const double step);

/**
 * @brief Проверка, что  начальное значение области не больше конечного. Иначе возвращает сообщение и ошибку
 */
void checkSegment(const double x_begin,const double x_end);

/**
 * @brief Проверка сможет ли при данном значении переменной выполнится условие ОДЗ (Области допустимых значений)
 * @return True при выполнении всех условий. Иначе False
 */
bool isOOF(const double x);

/**
 * @brief Считает значение функции по значению переменной
 * @return Считанное значение
 */
double getY(const double x);

/**
 * @brief Точка входа в программу
 * @return 0, если программа выполнена корректно, иначе не 0
 */
int main()
{
    double x_begin = getValue("Enter segment start: ");
    double x_end = getValue("Enter segment end: ");
    double step = getValue("Enter step: ");
    checkStep(step);
    checkSegment(x_begin,x_end);
     double x = x_begin;
     while (x < x_end + DBL_EPSILON)
     {
        if (isOOF(x))
        {
            printf("x = %lf, y = %lf\n", x, getY(x));
        }
        else
        {
            printf("y is not define\n");
        }
        x+=step;
    }
    return 0;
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
        printf("Error");
        exit(1);
    }
    return value;
}

void checkStep(const double step)
{
    if (step<=0)
    {
        printf("Error, step have to be positive");
        exit(1);
    }
}

void checkSegment(const double x_begin,const double x_end)
{
    if (x_begin > x_end)
    {
        printf("Error, beginning of segment have to be "
        "less or equal to the end of segment");
        exit(1);
    }
}

bool isOOF(const double x)
{
    return (1.0-x>=0)&&(fabs(cos(x))>=DBL_EPSILON);
}

double getY(const double x)
{
    return sqrt(1.0-x) - tan(x);
}
