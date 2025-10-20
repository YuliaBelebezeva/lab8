#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

int main() 
{
    setlocale(LC_ALL, "RU");
    int N;
    double product = 1.0;

    printf("Введите целое число N: ");
    scanf("%d", &N);

    if (N <= 0) {
        printf("Ошибка: N должно быть положительным числом!\n");
        return 1;
    }

    // Вычисление произведения
    for (int i = 1; i <= N; i++) {
        product *= (1.0 + i * 0.1);
    }

    // Вывод результата
    printf("1.1 * 1.2 * 1.3 * ... * 1.%d = %.6f\n", N, product);

    system("pause");
    return 0;
}