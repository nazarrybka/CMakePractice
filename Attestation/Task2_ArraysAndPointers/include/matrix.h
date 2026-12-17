#ifndef MATRIX_H
#define MATRIX_H

#define MAX_SIZE 20

int inputMatrix(int* matrix, int n);
void printMatrix(const int* matrix, int n);
void calculateDiagonals(const int* matrix, int n,
    long long* mainSum,
    long long* secondarySum);

#endif