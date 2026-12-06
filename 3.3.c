#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <float.h>

/**
 * @brief Считает значение по заданной формуле
 * @param x - значение x
 * @param n - значение n 
 * @return Рассчитанное значение
 */
double Get_Coef(const double x, const int n);

/**
 * @brief Проверяет, что начальное значение не больше конечного
 * @param x_begin - значение x_begin
 * @param x_end - значение x_end
 */
void Check_Segment(const double x_begin, const double x_end);

/**
 * @brief Проверяет, что введённое число > 0
 * @param e - значение параметра e
 */
void CheckEpsilon(const double e);

/**
 * @brief Считывает число с плавающей точкой и проверяет его на правильность ввода
 * @param value - значение value
 * @param message - сообщение, которое будет выведено
 * @return Возвращает значение value
 */
double GetDouble(const char* message);

/**
 * @brief Считает значение функции
 * @param x - значение x
 * @return Рассчитывает значение
 */
double Function(const double x);

/**
 * @brief Проверяет, что шаг > 0
 * @param s - значение s
 */
void CheckStep(const double s);

/**
 * @brief Рассчитывает сумму ряда
 * @param x - значение x
 * @param e - заданная e
 * @return Возвращает рассчитанную сумму
 */
double Get_Sum(const double x, const double e);

/**
 * @brief Точка входа в программу
 * @return Возвращает 0, если программа выполнена корректно
 */
int main() {
    double x_begin = GetDouble("Enter segment start: ");
    double x_end = GetDouble("Enter segment end: ");
    Check_Segment(x_begin, x_end);
    double step = GetDouble("Enter step: ");
    CheckStep(step);
    double eps = GetDouble("Enter e: ");
    CheckEpsilon(eps);

    for (double x = x_begin; x <= x_end + DBL_EPSILON; x += step) {
        printf("x = %lf, (e^x - e^-x)/2 = %lf, Sum = %lf\n", x, Function(x), Get_Sum(x, eps));
    }

    return 0;
}

double Get_Coef(const double x, const int n) {
    return (pow(x, 2) / ((2.0 * n) * (2.0 * n + 1.0)));
}

double Get_Sum(const double x, const double e) {
    double a = x;
    double result = 0.0;
    int i = 1;
    
    while (fabs(a) >= e) {
        result += a;
        a *= Get_Coef(x, i);
        i++;
    }
    return result;
}

void Check_Segment(const double x_begin, const double x_end) {
    if (x_end < x_begin) {
        printf("Error, segment begin have to be less or equal segment end");
        exit(1);
    }
}

double GetDouble(const char* message) {
    if (message != NULL) {
        printf("%s\n", message);
    }
    double value = 0.0;
    if (scanf("%lf", &value) != 1) {
        printf("Input error\n");
        exit(1);
    }
    return value;
}

void CheckEpsilon(const double e) {
    if (e <= 0) {
        printf("Error, e have to be positive");
        exit(1);
    }
}

void CheckStep(const double s) {
    if (s <= 0) {
        printf("Error, step have to be positive");
        exit(1);
    }
}

double Function(const double x) {
    return ((exp(x) - exp(-x)) / 2.0);
}
