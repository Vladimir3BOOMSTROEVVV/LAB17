#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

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

    printf("\n--- ДЗ 14: максимум в интервале [K, M] ---\n");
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

    printf("\n--- ДЗ 13: среднее без минимального значения ---\n");
    double avgRes = averageWithoutMin(ptr_array, size);
    printf("Среднее арифметическое (кроме минимума) = %.2lf\n", avgRes);

    printf("\n--- Задание 2.1: удаление каждого k-го элемента ---\n");
    int k_del;
    printf("Введите k (k >= 1): ");
    if (scanf("%d", &k_del) == 1 && k_del >= 1) {
        size = delete_each_k(&ptr_array, size, k_del);
        printf("Массив после удаления каждого %d-го элемента:\n", k_del);
        put_elements(ptr_array, size);
    }
    else {
        printf("Ошибка: некорректное значение k.\n");
    }

    printf("\n--- Задание 2.2: вставка -999 после каждого k-го элемента ---\n");
    if (size > 0) {
        int k_ins;
        printf("Введите k (k >= 1): ");
        if (scanf("%d", &k_ins) == 1 && k_ins >= 1) {
            size = insert_after_each_k(&ptr_array, size, k_ins, -999.0);
            printf("Массив после вставки -999 после каждого %d-го элемента:\n", k_ins);
            put_elements(ptr_array, size);
        }
        else {
            printf("Ошибка: некорректное значение k.\n");
        }
    }
    else {
        printf("Массив пуст, вставка невозможна.\n");
    }
    free(ptr_array);
    free(calc_array);

    return 0;
}
