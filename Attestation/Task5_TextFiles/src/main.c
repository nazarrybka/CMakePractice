#include <stdio.h>
#include <string.h>
#include "text_files.h"

#ifndef PROJECT_DIR
#define PROJECT_DIR "."
#endif

int main(void)
{
    FILE* input;
    FILE* output;

    Train trains[MAX_TRAINS];
    Train selected[MAX_TRAINS];

    int limit;
    int count;
    int selectedCount;

    char inputPath[512];
    char outputPath[512];

    snprintf(inputPath, sizeof(inputPath), "%s/input.txt", PROJECT_DIR);
    snprintf(outputPath, sizeof(outputPath), "%s/output.txt", PROJECT_DIR);

    if (!readLimit(&limit))
    {
        printf("Error: incorrect duration.\n");
        return 1;
    }

    input = fopen(inputPath, "r");

    if (input == NULL)
    {
        printf("Error: cannot open input.txt.\n");
        printf("%s\n", inputPath);
        return 1;
    }

    count = readTrains(input, trains);

    if (fclose(input) != 0)
    {
        printf("Error: cannot close input.txt.\n");
        return 1;
    }

    if (count < 0)
    {
        printf("Error: invalid number of records or reading error.\n");
        return 1;
    }

    filterTrains(trains, selected, count, limit, &selectedCount);

    sortTrains(selected, selectedCount);

    output = fopen(outputPath, "w");

    if (output == NULL)
    {
        printf("Error: cannot create output.txt.\n");
        printf("%s\n", outputPath);
        return 1;
    }

    if (!writeResults(output, selected, selectedCount))
    {
        printf("Error: writing output.txt failed.\n");
        fclose(output);
        return 1;
    }

    if (fclose(output) != 0)
    {
        printf("Error: cannot close output.txt.\n");
        return 1;
    }

    printf("\nResults successfully saved to output.txt.\n");
    printf("Selected records: %d\n", selectedCount);

    return 0;
}