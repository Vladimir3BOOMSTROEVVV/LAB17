#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"
#include <math.h>

double calculate(double x) {
    return x * x + 3.0 * x - 1.0;
}

double* full_elements(double* ptr_array, int size) {
    double step;
    if (size > 1) {
        step = (B - A) / (size - 1);
    }
    else {
        step = 0.0;
    }

    for (int i = 0; i < size; i++) {
        double x = A + i * step;
        ptr_array[i] = calculate(x);
    }
    return ptr_array;
}

double* calc_elements(double* ptr_array, int size) {
    double* new_array = (double*)malloc(size * sizeof(double));
    if (new_array == NULL) {
        return NULL;
    }

    for (int i = 0; i < size; i++) {
        if (i % 2 == 0) {
            new_array[i] = ptr_array[i];
        }
        else {
            new_array[i] = ptr_array[i] + 1.0;
        }
    }
    return new_array;
}

int put_elements(double* ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("[%d] -> %.2lf\n", i, ptr_array[i]);
    }
    return size;
}

double findMaxInRange(double* ptr_array, int size, int K, int M) {
    if (K > M) {
        int temp = K;
        K = M;
        M = temp;
    }

    if (K < 0 || M >= size) {
        return 0.0;
    }

    double maxVal = ptr_array[K];
    for (int i = K + 1; i <= M; i++) {
        if (ptr_array[i] > maxVal) {
            maxVal = ptr_array[i];
        }
    }
    return maxVal;
}

double averageWithoutMin(double* ptr_array, int size) {
    if (size <= 0) {
        return 0.0;
    }

    double minVal = ptr_array[0];
    for (int i = 1; i < size; i++) {
        if (ptr_array[i] < minVal) {
            minVal = ptr_array[i];
        }
    }

    double sum = 0.0;
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] != minVal) {
            sum = sum + ptr_array[i];
            count++;
        }
    }

    if (count == 0) {
        return 0.0;
    }
    return sum / count;
}

double sum_elements(double* ptr_array, int begin, int end) {
    if (begin > end) {
        int temp = begin;
        begin = end;
        end = temp;
    }
    double sum = 0.0;
    for (int i = begin; i <= end; i++) {
        sum = sum + ptr_array[i];
    }
    return sum;
}

int find_element(double* ptr_array, int n, double element) {
    for (int i = 0; i < n; i++) {
        if (fabs(ptr_array[i] - element) < 0.01) {
            return i;
        }
    }
    return -1;
}

int find_min_index(double* ptr_array, int n) {
    if (n <= 0) {
        return -1;
    }
    int min_index = 0;
    for (int i = 1; i < n; i++) {
        if (ptr_array[i] < ptr_array[min_index]) {
            min_index = i;
        }
    }
    return min_index;
}

int delete_k(double* ptr_arr, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_arr[i] = ptr_arr[i + 1];
    }
    return n;
}

int delete_each_k(double** ptr_arr, int size, int k) {
    if (k <= 0 || size <= 0) {
        return size;
    }

    int last = (size / k) * k - 1;
    for (int i = last; i >= k - 1; i -= k) {
        size = delete_k(*ptr_arr, size, i);
    }

    if (size > 0) {
        double* tmp = (double*)realloc(*ptr_arr, size * sizeof(double));
        if (tmp != NULL) {
            *ptr_arr = tmp;
        }
    }
    return size;
}

int insert_at(double* ptr_arr, int size, int pos, double value) {
    for (int i = size; i > pos; i--) {
        ptr_arr[i] = ptr_arr[i - 1];
    }
    ptr_arr[pos] = value;
    return size + 1;
}

int insert_after_each_k(double** ptr_arr, int size, int k, double value) {
    if (k <= 0 || size <= 0) {
        return size;
    }

    int count = size / k;
    if (count == 0) {
        return size;
    }

    int new_size = size + count;
    double* tmp = (double*)realloc(*ptr_arr, new_size * sizeof(double));
    if (tmp == NULL) {
        puts("error");
        return size;
    }
    *ptr_arr = tmp;

    for (int pos = count * k; pos >= k; pos -= k) {
        size = insert_at(*ptr_arr, size, pos, value);
    }
    return size;
}
