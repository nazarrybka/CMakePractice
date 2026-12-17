#include <stdio.h>
#include "structures.h"

int main(void)
{
    Train trains[MAX_TRAINS];
    Train selected[MAX_TRAINS];

    int n, limit, count;
    int i;

    if (!readInteger("Enter number of trains (1-100): ", &n) ||
        n < 1 || n > MAX_TRAINS)
    {
        printf("Error: incorrect number of records.\n");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nTrain %d:\n", i + 1);

        if (!inputTrain(&trains[i]))
        {
            printf("Error: incorrect train record.\n");
            return 1;
        }
    }

    if (!readInteger("\nEnter maximum duration: ", &limit) ||
        limit < 0)
    {
        printf("Error: incorrect duration.\n");
        return 1;
    }

    filterTrains(trains, selected, n, limit, &count);

    sortTrains(selected, count);

    printTrains(selected, count);

    return 0;
}