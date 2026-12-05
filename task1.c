#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif
#define N 10

int main(void)
{
    float A[N], old, sum = 0;
    int i;
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    for (i = 0; i < N; i++) {
        printf("A[%d] = ", i);
        if (scanf("%f", &A[i]) != 1) return 1;
    }
    printf("\nИндекс | Исходное значение | Новое значение\n");
    for (i = 0; i < N; i++) {
        old = A[i];
        A[i] = truncf(A[i]);
        sum += A[i];
        printf("%6d | %17.3f | %14.3f\n", i, old, A[i]);
    }
    printf("Среднее = %.3f\n", sum / N);
    return 0;
}
