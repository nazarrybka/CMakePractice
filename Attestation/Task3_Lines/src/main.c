#include <stdio.h>
#include "lines.h"

int main(void)
{
    char text[BUFFER_SIZE];
    int k;

    printf("Enter a string: ");

    if (!readString(text, BUFFER_SIZE))
    {
        printf("Error: incorrect or too long string.\n");
        return 1;
    }

    if (!readShift(&k))
    {
        printf("Error: incorrect shift.\n");
        return 1;
    }

    encrypt(text, k);

    printf("Encrypted string: %s\n", text);

    return 0;
}