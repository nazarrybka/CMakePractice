#include <stdio.h>
#include <math.h>
#include "binary_search.h"

#define MAX_SIZE 100

int main(void)
{
    double array[MAX_SIZE];
    double target;
    int size;
    int index;
    int i;

    printf("Enter array size (1-100): ");

    if (scanf("%d", &size) != 1 || size < 1 || size > MAX_SIZE)
    {
        printf("Error: incorrect array size.\n");
        return 1;
    }

    for (i = 0; i < size; i++)
    {
        printf("Element %d: ", i + 1);

        if (scanf("%lf", &array[i]) != 1 || !isfinite(array[i]))
        {
            printf("Error: incorrect array element.\n");
            return 1;
        }

        if (i > 0 && array[i] < array[i - 1])
        {
            printf("Error: array must be sorted in ascending order.\n");
            return 1;
        }
    }

    printf("Enter number to search: ");

    if (scanf("%lf", &target) != 1 || !isfinite(target))
    {
        printf("Error: incorrect search value.\n");
        return 1;
    }

    index = binary_search(array, size, target);

    if (index == -1)
        printf("Element not found.\n");
    else
        printf("Element found at position: %d\n", index + 1);

    return 0;
}