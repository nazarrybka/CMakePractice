#ifndef STRUCTURES_H
#define STRUCTURES_H

#define MAX_TRAINS 100
#define STATION_SIZE 81
#define BUFFER_SIZE 256

typedef struct
{
    int number;
    char station[STATION_SIZE];
    int duration;
} Train;

int readInteger(const char* message, int* value);
int inputTrain(Train* train);
void filterTrains(const Train* source, Train* result,
    int count, int limit, int* resultCount);
void sortTrains(Train* trains, int count);
void printTrains(const Train* trains, int count);

#endif