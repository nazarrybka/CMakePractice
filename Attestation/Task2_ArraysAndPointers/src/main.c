#include <stdio.h>
#include "matrix.h"

int main(void)
{
    int matrix[MAX_SIZE * MAX_SIZE];
    int n;

    long long mainSum, secondarySum;

    printf("Enter matrix size (1-20): ");

    if (scanf("%d", &n) != 1 || n < 1 || n > MAX_SIZE)
    {
        printf("Error: incorrect matrix size.\n");
        return 1;
    }

    if (!inputMatrix(matrix, n))
    {
        printf("Error: incorrect matrix element.\n");
        return 1;
    }

    printMatrix(matrix, n);

    calculateDiagonals(matrix, n, &mainSum, &secondarySum);

    printf("\nMain diagonal sum: %lld\n", mainSum);
    printf("Secondary diagonal sum: %lld\n", secondarySum);

    return 0;
}