#include <stdlib.h>
#include <stdio.h>
#include <locale.h>
#include <math.h>    


int main()
{
    setlocale(LC_ALL, "RU");

    // 1) Ввод степени n пользователем
    int m;
    printf("Введите максимальную степень n: ");
    scanf("%d", &m);

    printf("\nТаблица степеней двойки:\n");

    // 2), 3), 5) Цикл по всем степеням от 0 до m
    for (int n = 0; n <= m; n++) {
        double result = pow(2, n);

        // 2) результат, выравниваем по правому краю
        printf("%2d^2 = %8.0f   ", n, result);

        // 4) Преобразуем результат в K = 1024
        double K = result / 1024.0;

        // 5) Выводим результат с точностью 0.1
        printf("Результат: %.1fK\n", K);
    }


    system("pause");
    return 0;
}