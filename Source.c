#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#define A 0.0
#define B 2.0

double calculate(double x);
double* full_elements(double* ptr_array, int size);
double* calc_elements(double* ptr_array, int size);
int put_elements(double* ptr_array, int size);
double findMaxInRange(double* ptr_array, int size, int K, int M);
double averageWithoutMin(double* ptr_array, int size);

int main(void) {
    setlocale(LC_CTYPE, "RUS");
    double* ptr_array;
    int size;
    printf("Введите размер массива: ");
    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Ошибка: некорректный размер массива.\n");
        return -1;
    }
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    double* calc_array = calc_elements(ptr_array, size);
    if (calc_array == NULL) {
        puts("error");
        free(ptr_array);
        return -1;
    }
    printf("\nИсходный массив (f(x) = x^2 + 3x - 1 на [%.1lf; %.1lf]):\n", A, B);
    put_elements(ptr_array, size);
    printf("\nНовый массив (каждый второй элемент увеличен на 1):\n");
    put_elements(calc_array, size);
    printf("\nДЗ 14: максимум в интервале [K, M]\n");
    int K, M;
    printf("Введите индекс K (от 0 до %d): ", size - 1);
    scanf("%d", &K);
    printf("Введите индекс M (от 0 до %d): ", size - 1);
    scanf("%d", &M);
    if (K < 0 || K >= size || M < 0 || M >= size) {
        printf("Ошибка: индексы выходят за границы [0, %d].\n", size - 1);
    }
    else {
        double maxRes = findMaxInRange(ptr_array, size, K, M);
        printf("Максимальное значение в интервале [%d, %d] = %.2lf\n", K, M, maxRes);
    }
    printf("\nДЗ 13: среднее без минимального значения\n");
    double avgRes = averageWithoutMin(ptr_array, size);
    printf("Среднее арифметическое (кроме минимума) = %.2lf\n", avgRes);
    free(ptr_array);
    free(calc_array);
    return 0;
}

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
    double maxVal = ptr_array[K];
    for (int i = K + 1; i <= M; i++) {
        if (ptr_array[i] > maxVal) {
            maxVal = ptr_array[i];
        }
    }
    return maxVal;
}

double averageWithoutMin(double* ptr_array, int size) {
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
