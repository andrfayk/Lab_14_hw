#include <stdio.h>

#define N 100

// Вариант 15
int min_index(double *ptr_array, int n);

int main() {
    double array[N];
    int n, index;

    puts("Введите количество элементов массива (от 1 до 100):");
    scanf("%d", &n);
    if (n < 1 || n > N) {
        puts("Количество элементов должно быть от 1 до 100");
        return 0;
    }

    puts("Введите элементы массива:");
    for (int i = 0; i < n; i++)
        scanf("%lf", &array[i]);

    index = min_index(array, n);
    printf("Индекс минимального элемента: %d\n", index);
    printf("Минимальный элемент: %g\n", array[index]);

    return 0;
}

int min_index(double *ptr_array, int n) {
    int min_i = 0;
    for (int i = 1; i < n; i++) {
        if (*(ptr_array + i) < *(ptr_array + min_i))
            min_i = i;
    }
    return min_i;
}
