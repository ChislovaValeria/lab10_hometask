#include <stdio.h>
#include <math.h>
#include <locale.h>
#define M_PI 3.14

float area_triangle(float base, float h);
int draw_triangle(int base, int h, char s);
int angle_height(int base, double angle_deg);

int main() 
{
    setlocale(LC_CTYPE, "rus");

    int base;
    char cont;
    double angle_deg;
    char s;

    do {
        printf("\n=== МЕНЮ: Работа с прямоугольным треугольником ===\n");
        printf("1) Рассчитать площадь\n");
        printf("2) Вывести определение фигуры\n");
        printf("3) Нарисовать треугольник\n");
        printf("4) Выход\n");
        printf("Выберите операцию: ");

        int choice;
        scanf("%d", &choice);

        switch (choice) 
        {
        case 1: 
        {
            printf("Введите длину основания: ");
            scanf("%d", &base);
            printf("Введите угол между основанием и гипотенузой: ");
            scanf("%lf", &angle_deg);

            while (angle_deg <= 0 || angle_deg >= 90)
            {
                printf("Ошибка: 0 >= угол >= 90\nВведите другое значение: ");
                scanf("%lf", &angle_deg);
            }
            int h = angle_height(base, angle_deg);
            float area = area_triangle((float)base, (float)h);
            printf("Площадь треугольника: %.2f кв. ед.\n", area);
            break;
        }

        case 2: 
        {
            printf("\nОпределение:\n");
            printf("Прямоугольный треугольник — это треугольник, у которого один из углов равен 90°.\n");
            printf("Стороны, образующие прямой угол, называются катетами.\n");
            printf("Сторона, противолежащая прямому углу, называется гипотенузой.\n");
            printf("Площадь вычисляется как половина произведения катетов.\n\n");
            break;
        }

        case 3: 
        {
            printf("Введите символ для рисования: ");           
            scanf(" %c", &s);
            printf("Введите длину основания: ");
            scanf("%d", &base);
            printf("Введите угол между основанием и гипотенузой: ");
            scanf("%lf", &angle_deg);

            while (angle_deg <= 0 || angle_deg >= 90)
            {
                printf("Ошибка: 0 >= угол >= 90\nВведите другое значение: ");
                scanf("%lf", &angle_deg);
            }

            int h = angle_height(base, angle_deg);
            draw_triangle(base, h, s);
            break;
        }

        case 4:
        {
            printf("Конец программы");
            break;
        }

        default: 
        {
            printf("Ошибка\n");
        }
        }

        printf("\nХотите выполнить другую операцию? (y/n): ");
        scanf(" %c", &cont);

    } while (cont == 'y' || cont == 'Y');

    printf("Программа завершена\n");
    return 0;
}

// вычисление площади
float area_triangle(float base, float h) 
{
    return (base * h) / 2.0f;
}

// рисование треугольника символом
int draw_triangle(int base, int h, char s) 
{
    printf("\nРисунок треугольника:\n");
    int row = 0;
    do {
        int col = 0;
        do {            
            int start_col = base - 1 - (row * (base - 1) / (h - 1));
            if (col >= start_col)
            {
                printf("%c", s);
            }
            else 
            {
                printf(" ");
            }
            col++;
        } while (col < base);
        printf("\n");
        row++;
    } while (row < h);
}

// ввод угла и вычисление высоты
int angle_height(int base, double angle_deg)
{
    double angle_rad;
    
    angle_rad = angle_deg * M_PI / 180.0;
    int h = (int)(base * tan(angle_rad));

    if (h <= 0) 
    {
        printf("Ошибка: h<=0\n");
        return 1;
    }
    return h;
}
