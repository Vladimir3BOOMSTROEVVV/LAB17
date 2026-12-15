/**
 * arrays.h - Заголовочный файл для работы с массивами
 * Функции для работы с одномерными динамическими массивами double
 */

#ifndef ARRAYS_H
#define ARRAYS_H

#define A 0.0 // левая граница отрезка [A, B]
#define B 2.0 // правая граница отрезка [A, B]

/**
 * Вычисление значения функции f(x) = x^2 + 3x - 1
 * @param x аргумент функции
 * @return вычисленное значение функции
 */
double calculate(double x);

/**
 * Заполнение массива значениями функции на отрезке [A, B]
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @return указатель на заполненный массив
 */
double* full_elements(double* ptr_array, int size);

/**
 * Обработка элементов массива согласно индивидуальному варианту (вар. 2: каждый второй элемент + 1)
 * @param ptr_array указатель на исходный массив
 * @param size размер массива
 * @return указатель на новый обработанный массив (или NULL при ошибке выделения памяти)
 */
double* calc_elements(double* ptr_array, int size);

/**
 * Печать элементов массива
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @return количество выведенных элементов
 */
int put_elements(double* ptr_array, int size);

/**
 * Поиск максимального значения массива в интервале индексов [K, M] (ДЗ к лаб. 14)
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @param K начальный индекс интервала (включительно)
 * @param M конечный индекс интервала (включительно)
 * @return максимальное значение в интервале [K, M]
 */
double findMaxInRange(double* ptr_array, int size, int K, int M);

/**
 * Вычисление среднего арифметического всех элементов массива, кроме минимального значения (ДЗ к лаб. 13)
 * @param ptr_array указатель на массив
 * @param size размер массива
 * @return среднее арифметическое элементов без минимума (или 0.0, если все элементы равны)
 */
double averageWithoutMin(double* ptr_array, int size);

/**
 * Удаление одного элемента массива по индексу k со сдвигом влево
 * @param ptr_arr указатель на массив
 * @param size размер массива
 * @param k индекс удаляемого элемента
 * @return новый размер массива
 */
int delete_k(double* ptr_arr, int size, int k);

/**
 * Удаление из массива каждого k-го элемента с перераспределением памяти через realloc (Зад. 2.1, вар. 2)
 * @param ptr_arr указатель на указатель массива
 * @param size размер массива
 * @param k шаг удаления (каждый k-й элемент)
 * @return новый размер массива
 */
int delete_each_k(double** ptr_arr, int size, int k);

/**
 * Вставка элемента value в позицию pos со сдвигом вправо (память должна быть расширена заранее)
 * @param ptr_arr указатель на массив
 * @param size текущий размер массива
 * @param pos индекс позиции вставки
 * @param value вставляемое значение
 * @return новый размер массива
 */
int insert_at(double* ptr_arr, int size, int pos, double value);

/**
 * Расширение массива через realloc и вставка значения value после каждого k-го элемента (Зад. 2.2, вар. 2)
 * @param ptr_arr указатель на указатель массива
 * @param size размер массива
 * @param k шаг вставки (после каждого k-го элемента)
 * @param value вставляемое значение (например, -999.0)
 * @return новый размер массива
 */
int insert_after_each_k(double** ptr_arr, int size, int k, double value);

#endif
