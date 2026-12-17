#include <stdio.h>
#include "matrix.h"

int inputMatrix(int* matrix, int n)
{
    int i, j;

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            printf("Element [%d][%d]: ", i + 1, j + 1);

            if (scanf("%d", matrix + i * n + j) != 1)
                return 0;
        }
    }

    return 1;
}

void printMatrix(const int* matrix, int n)
{
    int i, j;

    printf("\nInitial matrix:\n");

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
            printf("%5d", *(matrix + i * n + j));

        printf("\n");
    }
}

void calculateDiagonals(const int* matrix, int n,
    long long* mainSum,
    long long* secondarySum)
{
    int i;

    *mainSum = 0;
    *secondarySum = 0;

    for (i = 0; i < n; i++)
    {
        *mainSum += *(matrix + i * n + i);

        *secondarySum +=
            *(matrix + i * n + (n - 1 - i));
    }
}