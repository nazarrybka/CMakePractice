#include <stdio.h>
#include <string.h>
#include "structures.h"

int readInteger(const char* message, int* value)
{
    char buffer[BUFFER_SIZE];
    char extra;

    printf("%s", message);

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    return sscanf(buffer, "%d %c", value, &extra) == 1;
}

int inputTrain(Train* train)
{
    int ch;

    if (!readInteger("Train number: ", &train->number) ||
        train->number <= 0)
        return 0;

    printf("Station: ");

    if (fgets(train->station, STATION_SIZE, stdin) == NULL)
        return 0;

    if (strchr(train->station, '\n') == NULL)
    {
        ch = getchar();

        if (ch != EOF)
        {
            while (ch != '\n' && ch != EOF)
                ch = getchar();

            return 0;
        }
    }
    else
    {
        train->station[strcspn(train->station, "\n")] = '\0';
    }

    if (strlen(train->station) == 0)
        return 0;

    if (!readInteger("Duration (minutes): ", &train->duration) ||
        train->duration < 0)
        return 0;

    return 1;
}

void filterTrains(const Train* source, Train* result,
    int count, int limit, int* resultCount)
{
    int i;

    *resultCount = 0;

    for (i = 0; i < count; i++)
    {
        if (source[i].duration < limit)
        {
            result[*resultCount] = source[i];
            (*resultCount)++;
        }
    }
}

void sortTrains(Train* trains, int count)
{
    int i, j;
    Train key;

    for (i = 1; i < count; i++)
    {
        key = trains[i];
        j = i - 1;

        while (j >= 0 && trains[j].duration > key.duration)
        {
            trains[j + 1] = trains[j];
            j--;
        }

        trains[j + 1] = key;
    }
}

void printTrains(const Train* trains, int count)
{
    int i;

    if (count == 0)
    {
        printf("No matching trains found.\n");
        return;
    }

    printf("\nSelected trains:\n");

    for (i = 0; i < count; i++)
    {
        printf("Number: %d | Station: %s | Duration: %d min\n",
            trains[i].number,
            trains[i].station,
            trains[i].duration);
    }
}