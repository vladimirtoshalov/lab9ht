#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

// фигура вариант 26

int check(double x, double y) {
    if ((x >= -5 && x <= -1 && y >= -5 && y <= -2) || (x >= -1 && x <= 2 && y >= -5 && y <= 5) || (x >= 2 && x <= 6 && y >= 2 && y <= 5)) {
        return 1;
    }
    else {
        return 0;
    }
}

int py(char sim) {
    for (int i = 5; i >= -5; i--) {
        int o = -5;

        do
        {
            if (check(o, i) == 1) printf(" %c ", sim);
            else printf("   ");
            o++;
        } while (o <= 6);

        printf("\n");
    }
    return 0;
}

int main() {
    setlocale(LC_ALL, ".UTF8");
    int v, prod;
    double x, y;
    char sim;

    do {
        printf("Выберите действие\n");
        printf("1 - проверка точки на принадлежность к фигуре\n");
        printf("2 - нарисовать фигуру\n");
        printf("0 - выход\n");
        scanf("%d", &v);

        switch (v) {
        case 1:
            printf("Введите координаты точки x и y через пробел\n");
            scanf("%lf %lf", &x, &y);

            if (check(x, y) == 1) printf("Точка (%.2lf, %.2lf) принадлежит заштрихованной площади\n", x, y);
            else printf("Точка (%.2lf, %.2lf) не принадлежит заштрихованной площади\n", x, y);
            break;

        case 2:
            printf("Введите символ, из которого будет состоять фигура\n");
            scanf(" %c", &sim);
            printf("\n");
            py(sim);
            break;

        case 0:
            printf("Выход из программы\n");
            return 0;

        default:
            printf("Неправильный выбор\n");
            break;
        }

        printf("Продолжить (1 - да, 2 - нет)\n");
        scanf("%d", &prod);

    } while (prod == 1);

    return 0;
}