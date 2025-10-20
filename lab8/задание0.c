#include <stdio.h>
#include <locale.h>
#include <stdlib.h>

int main() {
    setlocale(LC_ALL, "RU");

    // Пункт 0: ввод количества символов 
    int count;
    printf("Введите количество символов: ");
    scanf("%d", &count);

    //  Пункт *: ввод символа для первой половины 
    char c1;
    printf("Введите первый символ: ");
    scanf(" %c", &c1);

    // Пункт : ввод символа для второй половины 
    char c2;
    printf("Введите второй символ: ");
    scanf(" %c", &c2);

    putchar('+');                         // '+' в начале строки (пункт *)

    // Пункт 0,  и ***: печать символов 
    for (int i = 1; i <= count; i++) {
        if (i <= count / 2)              // делим строку на половины (пункт **)
            putchar(c1);
        else
            putchar(c2);

        putchar('!');                    // после каждого символа '!' (пункт ***)
    }

    // Пункт *: '+' в конце строки
    putchar('+\n');

    system("pause");
    return 0;
}