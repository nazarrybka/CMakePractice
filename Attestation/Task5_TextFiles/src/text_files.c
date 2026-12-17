#include <stdio.h>
#include <string.h>
#include "text_files.h"

int readLimit(int* limit)
{
    char buffer[BUFFER_SIZE];
    char extra;

    printf("Enter maximum duration: ");

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    if (sscanf(buffer, "%d %c", limit, &extra) != 1)
        return 0;

    return *limit >= 0;
}

int parseTrain(const char* line, Train* train)
{
    char station[STATION_SIZE];
    char extra;
    int number;
    int duration;

    if (sscanf(line, "%d;%80[^;];%d %c",
        &number, station, &duration, &extra) != 3)
        return 0;

    if (number <= 0 || duration < 0 || station[0] == '\0')
        return 0;

    train->number = number;
    strcpy(train->station, station);
    train->duration = duration;

    return 1;
}

int readTrains(FILE* file, Train* trains)
{
    char line[BUFFER_SIZE];
    int count = 0;
    int lineNumber = 0;
    int ch;

    while (fgets(line, sizeof(line), file) != NULL)
    {
        lineNumber++;

        if (lineNumber > MAX_TRAINS)
            return -1;

        if (strchr(line, '\n') == NULL)
        {
            ch = fgetc(file);

            if (ch != EOF)
            {
                while (ch != '\n' && ch != EOF)
                    ch = fgetc(file);

                printf("Invalid record skipped: line %d is too long.\n",
                    lineNumber);
                continue;
            }
        }

        line[strcspn(line, "\r\n")] = '\0';

        if (!parseTrain(line, &trains[count]))
        {
            printf("Invalid record skipped: %s\n", line);
            continue;
        }

        count++;
    }

    if (ferror(file))
        return -1;

    return count;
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

int writeResults(FILE* file, const Train* trains, int count)
{
    int i;

    for (i = 0; i < count; i++)
    {
        if (fprintf(file, "%d;%s;%d\n",
            trains[i].number,
            trains[i].station,
            trains[i].duration) < 0)
            return 0;
    }

    if (fprintf(file, "%d\n", count) < 0)
        return 0;

    return !ferror(file);
}