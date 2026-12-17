#ifndef ROOTS_H
#define ROOTS_H

double equation(double x);
double derivative(double x);
double secondDerivative(double x);

int methodBisection(double a, double b, double eps, double* root, int* iterations);
int methodIteration(double eps, double* root, int* iterations);
int methodChords(double a, double b, double eps, double* root, int* iterations);
int methodTangents(double a, double b, double eps, double* root, int* iterations);
int methodSecants(double x0, double x1, double eps, double* root, int* iterations);

#endif