#include <stdio.h>

int main()
{
    int n;
    printf("Введите количество элементов массива: ");
    scanf_s("%d", &n);

    int* arr = (int*)malloc(n * sizeof(int));

    // Ввод массива
    printf("Введите %d целых чисел (положительных и отрицательных):\n", n);
    for (int i = 0; i < n; i++) {
        scanf_s("%d", &arr[i]);
    }

    // Поиск первого нулевого элемента
    int first_zero = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == 0) {
            first_zero = i;
            break;
        }
    }

    // Поиск последнего нулевого элемента
    int last_zero = -1;
    for (int i = n - 1; i >= 0; i--) {
        if (arr[i] == 0) {
            last_zero = i;
            break;
        }
    }

    // Вычисление количества элементов между нулями
    if (first_zero == -1 || last_zero == -1) {
        printf("В массиве нет двух нулевых элементов\n");
    }
    else if (first_zero == last_zero) {
        printf("В массиве только один нулевой элемент\n");
    }
    else if (last_zero - first_zero <= 1) { // Исправлено: - вместо --
        printf("Между нулевыми элементами нет других элементов\n");
    }
    else {
        int count = last_zero - first_zero - 1; // Исправлено: - вместо --
        printf("Количество элементов между первым и последним нулевыми элементами: %d\n", count);
    }
    free(arr);
    return 0;
}