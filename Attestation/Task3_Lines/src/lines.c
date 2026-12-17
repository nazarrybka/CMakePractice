#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lines.h"

int readString(char* text, int size)
{
    int ch;

    if (fgets(text, size, stdin) == NULL)
        return 0;

    if (strchr(text, '\n') == NULL)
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
        text[strcspn(text, "\n")] = '\0';
    }

    return 1;
}

int readShift(int* k)
{
    char buffer[BUFFER_SIZE];
    char extra;

    printf("Enter shift (0-25): ");

    if (fgets(buffer, sizeof(buffer), stdin) == NULL)
        return 0;

    if (sscanf(buffer, "%d %c", k, &extra) != 1)
        return 0;

    return *k >= 0 && *k <= 25;
}

void encrypt(char* text, int k)
{
    int i;

    for (i = 0; text[i] != '\0'; i++)
    {
        if (text[i] >= 'A' && text[i] <= 'Z')
        {
            text[i] = 'A' +
                (text[i] - 'A' + k) % 26;
        }
        else if (text[i] >= 'a' && text[i] <= 'z')
        {
            text[i] = 'a' +
                (text[i] - 'a' + k) % 26;
        }
    }
}