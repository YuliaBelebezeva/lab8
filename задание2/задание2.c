#include <stdlib.h>
#include <stdio.h>
#include <locale.h>
#include <math.h>
#define M_PI 3.14159265358979323846

double y(double x) {
    double tab = pow(x, 2) - pow(cos(x), 2) * M_PI * x;
    return tab;
}

int main()
{
    setlocale(LC_ALL, "RU");

    double x;
    double t;  // исправлено с float на double
    puts("¬ведите число из интервала [1,3]");
    scanf("%lf", &x);
    puts("¬ведите шаг табул€ции:");
    scanf("%lf", &t);  // исправлено на %lf

    printf("|  x  |  f(x)  |\n");
    for (double i = x; i <= 3; i += t)  // исправлено на double
        printf("| %.2lf | %.3lf |\n", i, y(i));

    system("pause");
    return 0;
}