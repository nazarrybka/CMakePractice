#include <math.h>
#include "integral.h"

#define A 0.0
#define B (3.14159265358979323846 / 3.0)
#define MAX_SUBDIVISIONS 16777216LL

double function(double x)
{
    double value = cos(3.0 * x);
    return value * value;
}

double exactIntegral(void)
{
    return 3.14159265358979323846 / 6.0;
}

double integrate(int method, long long n)
{
    double h = (B - A) / n;
    double sum = 0.0;
    long long i;

    if (method == 1)
    {
        for (i = 0; i < n; i++)
            sum += function(A + i * h);

        return sum * h;
    }

    if (method == 2)
    {
        for (i = 0; i < n; i++)
            sum += function(A + (i + 1) * h);

        return sum * h;
    }

    if (method == 3)
    {
        for (i = 0; i < n; i++)
            sum += function(A + (i + 0.5) * h);

        return sum * h;
    }

    if (method == 4)
    {
        sum = (function(A) + function(B)) / 2.0;

        for (i = 1; i < n; i++)
            sum += function(A + i * h);

        return sum * h;
    }

    if (method == 5)
    {
        sum = function(A) + function(B);

        for (i = 1; i < n; i++)
        {
            if (i % 2 == 0)
                sum += 2.0 * function(A + i * h);
            else
                sum += 4.0 * function(A + i * h);
        }

        return sum * h / 3.0;
    }

    return NAN;
}

int calculateIntegral(int method, double eps, double* result, long long* subdivisions)
{
    long long n = 2;
    int order;
    double previous;
    double current;
    double error;
    double divisor;

    if (method < 1 || method > 5 || eps <= 0.0)
        return 0;

    order = (method == 1 || method == 2) ? 1 :
        (method == 5 ? 4 : 2);

    divisor = pow(2.0, order) - 1.0;
    previous = integrate(method, n);

    while (n < MAX_SUBDIVISIONS)
    {
        n *= 2;
        current = integrate(method, n);

        error = fabs(current - previous) / divisor;

        if (!isfinite(current) || !isfinite(error))
            return 0;

        if (error <= eps)
        {
            *result = current;
            *subdivisions = n;
            return 1;
        }

        previous = current;
    }

    return 0;
}