#include <stdio.h>
#include <locale.h>
#include <math.h>
#include <stdlib.h>

int main() {
    setlocale(LC_ALL, "RU");

    int m, n;     // Шаг 1. Объявляем переменные
    int s = 0;    // переменная для накопления суммы
    int k = 0;    // переменная для подсчета итераций

    // Шаг 2. Ввод значений
    printf("Введите m: ");
    scanf("%d", &m);
    printf("Введите n: ");
    scanf("%d", &n);

    // Шаги 3–5. Цикл от m до n (или наоборот)
    if (m >= n) {
        for (int i = m; i >= n; i--) {
            s += i;                                       // Шаг 6 Накопление суммы
            k++;                                          // Счетчик итераций
            printf("Выполнено %d раз\n", k);
        }
    }
    else {
        for (int i = m; i <= n; i++) {
            s += i;
            k++;
            printf("Выполнено %d раз\n", k);
        }
    }

    printf("Результат: %d\n", s);     // Шаг 7. Вывод результата

    system("pause");
    return 0;
}