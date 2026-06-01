#include <stdio.h>

unsigned long long factorial(int n)
{
    if (n < 0) {
        return 3; // сигнал ошибки
    }
    unsigned long long nn = 1;
    for (int i = 1; i <= n; i++) {
        nn *= i;
    }
    return nn;
}

int main(void)
{
    int n;
    scanf("%d", &n);
    double result = factorial(n);
    if (result == 3) {
        result = -1;
    }
    printf("%.0f\n", result);
    return 0;
}
