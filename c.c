#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

// фигура вариант 26
int check(double x, double y);
int printfig(char sim, int type);

int main() {
    setlocale(LC_ALL, ".UTF8");
    int v, prod;
    double x, y;
    char sim;

    do {
        printf("\n1 - проверка точки на принадлежность к фигуре\n");
        printf("2 - нарисовать фигуру\n");
        printf("3 - вывести площадь фигуры\n");
        printf("0 - выход\n");
        scanf("%d", &v);

        switch (v) {
        case 1:
            printf("\nВведите координаты точки x и y через пробел\n");
            scanf("%lf %lf", &x, &y);

            if (check(x, y) == 1) printf("\nТочка (%.2lf, %.2lf) принадлежит заштрихованной площади\n", x, y);
            else printf("\nТочка (%.2lf, %.2lf) не принадлежит заштрихованной площади\n", x, y);
            break;

        case 2:
            printf("\nВведите символ, из которого будет состоять фигура\n");
            scanf(" %c", &sim);
            printf("\n");
            printfig(sim, 1);

            break;

        case 3:
            sim = "";
            printf("\nПлощадь = %d\n", printfig(sim, 0));
            break;

        case 0:
            return 0;

        default:
            printf("Неправильный выбор\n");
            break;
        }

        printf("\nПродолжить (1 - да, 2 - нет)\n");
        scanf("%d", &prod);

    } while (prod == 1);

    return 0;
}

int check(double x, double y) {
    if ((x >= -5 && x <= -1 && y >= -5 && y <= -2) || (x >= -1 && x <= 2 && y >= -5 && y <= 5) || (x >= 2 && x <= 6 && y >= 2 && y <= 5)) {
        return 1;
    }
    else {
        return 0;
    }
}

int printfig(char sim, int type) {
    int plo = 0;
    plo = 12 * 11 - 7 * 4 * 2;
    if (type == 1) {
        for (int i = 5; i >= -5; i--) {
            int o = -5;
            do
            {
                if (check(o, i) == 1) {
                    printf(" %c ", sim);
                }
                else printf("   ");
                o++;
            } while (o <= 6);
            printf("\n");
        }
        return 0;
    }
    else return plo;

}
