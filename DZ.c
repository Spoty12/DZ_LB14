
#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

// Функция поиска индекса минимального элемента
int function(double* ptr_array, int n)
{
    int min_index = 0;

    for (int i = 1; i < n; i++)
    {
        if (ptr_array[i] < ptr_array[min_index])
        {
            min_index = i;
        }
    }

    return min_index;
}

int main()
{
    setlocale(LC_ALL, "Russian");

    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    int n;

    printf("Введите количество элементов массива: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Ошибка! Размер массива должен быть больше нуля.\n");
        return 1;
    }

    double* ptr_array = (double*)malloc(n * sizeof(double));

    if (ptr_array == NULL)
    {
        printf("Ошибка выделения памяти!\n");
        return 1;
    }

    // Заполнение массива
    for (int i = 0; i < n; i++)
    {
        printf("Введите элемент [%d]: ", i);
        scanf("%lf", &ptr_array[i]);
    }

    // Вывод массива
    printf("\nИсходный массив: ");

    for (int i = 0; i < n; i++)
    {
        printf("%.2lf ", ptr_array[i]);
    }

    // Вызов функции
    int min_index = function(ptr_array, n);

    printf("\n\nИндекс минимального элемента: %d\n", min_index);
    printf("Минимальный элемент: %.2lf\n", ptr_array[min_index]);

    free(ptr_array);

    return 0;
}
