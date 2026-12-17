#ifndef TEXT_FILES_H
#define TEXT_FILES_H

#include <stdio.h>

#define MAX_TRAINS 100
#define STATION_SIZE 81
#define BUFFER_SIZE 256

typedef struct
{
    int number;
    char station[STATION_SIZE];
    int duration;
} Train;

int readLimit(int* limit);

int parseTrain(const char* line, Train* train);

int readTrains(FILE* file, Train* trains);

void filterTrains(
    const Train* source,
    Train* result,
    int count,
    int limit,
    int* resultCount
);

void sortTrains(Train* trains, int count);

int writeResults(FILE* file, const Train* trains, int count);

#endif