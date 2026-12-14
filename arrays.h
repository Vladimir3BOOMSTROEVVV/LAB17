#ifndef ARRAYS_H
#define ARRAYS_H

#define A 0.0
#define B 2.0

double calculate(double x);
double* full_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
double findMaxInRange(double* ptr_array, int size, int K, int M);
double averageWithoutMin(double* ptr_array, int size);
#endif
