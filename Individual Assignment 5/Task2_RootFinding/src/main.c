#include <stdio.h>
#include <math.h>
#include "roots.h"

void printResult(const char* method, int success, double root, int iterations)
{
    if (success)
    {
        printf("%-20s x = %.10f | -x = %.10f | iterations = %d\n",
            method, root, -root, iterations);
    }
    else
    {
        printf("%-20s Calculation failed.\n", method);
    }
}

int main(void)
{
    double eps;
    double root;
    int iterations;
    int success;

    printf("Equation: x^2 - 2*cos(x) = 0\n");
    printf("Localization intervals: [-1.1; -1] and [1; 1.1]\n");

    printf("\nEnter epsilon (0.000001 - 0.01): ");

    if (scanf("%lf", &eps) != 1 || !isfinite(eps) ||
        eps < 0.000001 || eps > 0.01)
    {
        printf("Error: incorrect epsilon.\n");
        return 1;
    }

    printf("\nResults for epsilon = %.8f\n\n", eps);

    success = methodBisection(1.0, 1.1, eps, &root, &iterations);
    printResult("Bisection:", success, root, iterations);

    success = methodIteration(eps, &root, &iterations);
    printResult("Simple iteration:", success, root, iterations);

    success = methodChords(1.0, 1.1, eps, &root, &iterations);
    printResult("Chords:", success, root, iterations);

    success = methodTangents(1.0, 1.1, eps, &root, &iterations);
    printResult("Tangents:", success, root, iterations);

    success = methodSecants(1.0, 1.1, eps, &root, &iterations);
    printResult("Secants:", success, root, iterations);

    return 0;
}