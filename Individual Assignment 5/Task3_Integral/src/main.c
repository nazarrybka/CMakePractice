#include <stdio.h>
#include <math.h>
#include "integral.h"

int main(void)
{
    double eps = 0.0001;
    double result;
    double exact;
    double error;
    long long subdivisions;
    int method;
    const char* names[] = {
        "Left rectangles",
        "Right rectangles",
        "Middle rectangles",
        "Trapezoids",
        "Parabolas (Simpson)"
    };

    exact = exactIntegral();

    printf("Integral: integral from 0 to pi/3 of cos^2(3x)\n");
    printf("Epsilon: %.6f\n", eps);
    printf("Exact result: %.10f\n\n", exact);

    printf("%-23s %-15s %-15s %-12s\n",
        "Method", "Result", "Error", "Divisions");

    for (method = 1; method <= 5; method++)
    {
        if (calculateIntegral(method, eps, &result, &subdivisions))
        {
            error = fabs(result - exact);

            printf("%-23s %-15.10f %-15.10f %-12lld\n",
                names[method - 1],
                result,
                error,
                subdivisions);
        }
        else
        {
            printf("%s: calculation failed.\n", names[method - 1]);
        }
    }

    return 0;
}