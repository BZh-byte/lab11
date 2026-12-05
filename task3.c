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
