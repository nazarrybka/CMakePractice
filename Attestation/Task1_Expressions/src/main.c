#include <stdio.h>
#include "expressions.h"

int main(void)
{
    double x, y, z;

    if (!readDouble("Enter x: ", &x) ||
        !readDouble("Enter y: ", &y))
    {
        printf("Error: incorrect input.\n");
        return 1;
    }

    if (!calculate(x, y, &z))
    {
        printf("Error: invalid expression or division by zero.\n");
        return 1;
    }

    printf("Result: %.6f\n", z);

    return 0;
}