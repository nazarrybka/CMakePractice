#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>

#include "expressions.h"

int readDouble(const char* message, double* value)
{
    char buffer[256];
    char* end;

    printf("%s", message);

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    *value = strtod(buffer, &end);

    while (isspace((unsigned char)*end))
        end++;

    if (end == buffer || *end != '\0' || !isfinite(*value))
        return 0;

    return 1;
}

int calculate(double x, double y, double* result)
{
    double denominator = 1.0 - x * y;

    if (denominator == 0.0)
        return 0;

    *result = sqrt(fabs(x - y)) / denominator;

    return isfinite(*result);
}