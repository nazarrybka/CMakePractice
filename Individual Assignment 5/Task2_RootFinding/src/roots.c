#include <math.h>
#include "roots.h"

double equation(double x)
{
    return x * x - 2.0 * cos(x);
}

double derivative(double x)
{
    return 2.0 * x + 2.0 * sin(x);
}

double secondDerivative(double x)
{
    return 2.0 + 2.0 * cos(x);
}

int methodBisection(double a, double b, double eps, double* root, int* iterations)
{
    double middle;

    if (equation(a) * equation(b) >= 0)
        return 0;

    *iterations = 0;

    while ((b - a) / 2.0 > eps)
    {
        middle = (a + b) / 2.0;

        if (equation(a) * equation(middle) <= 0)
            b = middle;
        else
            a = middle;

        (*iterations)++;
    }

    *root = (a + b) / 2.0;
    return 1;
}

int methodIteration(double eps, double* root, int* iterations)
{
    double x = 1.05;
    double next;

    *iterations = 0;

    while (*iterations < 100000)
    {
        if (cos(x) < 0)
            return 0;

        next = sqrt(2.0 * cos(x));
        (*iterations)++;

        if (!isfinite(next))
            return 0;

        if (fabs(next - x) <= eps * 0.1)
        {
            *root = next;
            return 1;
        }

        x = next;
    }

    return 0;
}

int methodChords(double a, double b, double eps, double* root, int* iterations)
{
    double fixed = b;
    double x = a;
    double next;
    double denominator;

    if (equation(a) * equation(b) >= 0)
        return 0;

    *iterations = 0;

    while (*iterations < 100000)
    {
        denominator = equation(fixed) - equation(x);

        if (fabs(denominator) < 1e-15)
            return 0;

        next = x - equation(x) * (fixed - x) / denominator;
        (*iterations)++;

        if (!isfinite(next))
            return 0;

        if (fabs(next - x) <= eps)
        {
            *root = next;
            return 1;
        }

        x = next;
    }

    return 0;
}

int methodTangents(double a, double b, double eps, double* root, int* iterations)
{
    double x = b;
    double next;
    double d;

    *iterations = 0;

    while (*iterations < 100000)
    {
        d = derivative(x);

        if (fabs(d) < 1e-15)
            return 0;

        next = x - equation(x) / d;
        (*iterations)++;

        if (!isfinite(next))
            return 0;

        if (fabs(next - x) <= eps)
        {
            *root = next;
            return 1;
        }

        x = next;
    }

    return 0;
}

int methodSecants(double x0, double x1, double eps, double* root, int* iterations)
{
    double f0 = equation(x0);
    double f1 = equation(x1);
    double next;

    *iterations = 0;

    while (*iterations < 100000)
    {
        if (fabs(f1 - f0) < 1e-15)
            return 0;

        next = x1 - f1 * (x1 - x0) / (f1 - f0);
        (*iterations)++;

        if (!isfinite(next))
            return 0;

        if (fabs(next - x1) <= eps)
        {
            *root = next;
            return 1;
        }

        x0 = x1;
        f0 = f1;
        x1 = next;
        f1 = equation(x1);
    }

    return 0;
}