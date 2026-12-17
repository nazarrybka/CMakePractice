#include "binary_search.h"

int binary_search(const double* array, int size, double target)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int middle = left + (right - left) / 2;

        if (*(array + middle) == target)
            return middle;

        if (*(array + middle) < target)
            left = middle + 1;
        else
            right = middle - 1;
    }

    return -1;
}