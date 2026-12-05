#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#ifdef _WIN32
#include <windows.h>
#endif
#define N 100

double f(double x)
{
    return fabs(exp(x) - 2) - x * x;
}

int main(void)
{
    double A[N], x, sp = 0, sn = 0;
    int i, kp = 0, kn = 0;
#ifdef _WIN32
    SetConsoleOutputCP(65001);
#endif
    for (i = 0; i < N; i++) {
        x = 1.0 + 2.0 * i / (N - 1);
        A[i] = f(x);
        if (A[i] > 0) {
            sp += A[i];
            kp++;
        } else if (A[i] < 0) {
            sn += A[i];
            kn++;
        }
    }
    printf("Массив A | Сумма положительных: %.4f | Сумма отрицательных: %.4f | Положительных: %d | Отрицательных: %d | ", sp, sn, kp, kn);
    if (kp > 0) printf("Среднее: %.4f\n", sp / kp);
    else printf("Положительных элементов нет\n");
    return 0;
}
