# Задание 3. Вариант 8

## Условие задачи

В одномерном массиве из n целых чисел найти сумму модулей элементов, расположенных после последнего нулевого элемента.

## 1. Алгоритм и блок-схема

Ввести n и элементы массива, запоминая индекс последнего нуля. Если нуля нет, вывести сообщение. Иначе просуммировать модули элементов после него и вывести сумму.

### Блок-схема

![Блок-схема](images/block_scheme.png)

[Открыть блок-схему](images/block_scheme.png)

## 2. Реализация программы

```c
#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif
#include <stdlib.h>
#define MAX 1000

int main(void)
{
    int A[MAX], n, i, last = -1;
    long long sum = 0;
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    printf("Введите количество элементов (1-1000): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) return 1;
    for (i = 0; i < n; i++) {
        printf("A[%d] = ", i);
        if (scanf("%d", &A[i]) != 1) return 1;
        if (A[i] == 0) last = i;
    }
    if (last == -1) {
        printf("Нулевых элементов нет\n");
    } else {
        for (i = last + 1; i < n; i++)
            sum += llabs((long long)A[i]);
        printf("Сумма модулей = %lld\n", sum);
    }
    return 0;
}
```

## 3. Результат работы программы

Входные данные: 7 2 -3 0 4 0 -5 6.

```text
Введите количество элементов (1-1000): A[0] = A[1] = A[2] = A[3] = A[4] = A[5] = A[6] = Сумма модулей = 11
```

## 4. Информация о разработчике

Жаворонков Богдан, бТИИ-262.
