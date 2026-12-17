#ifndef LINES_H
#define LINES_H

#define BUFFER_SIZE 256

int readString(char* text, int size);
int readShift(int* k);
void encrypt(char* text, int k);

#endif