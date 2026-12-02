#define _CRT_SECURE_NO_WARNINGS

#include <locale.h>
#include <stdio.h>
#include <math.h>

int dz();
float area_around(float a);
void draw_rectangle(float a);
void draw_round(char symbol, float a);
int get_info(float a);
float compare_round(float a, float b);

int main()
{
	setlocale(LC_ALL, "RUS");

	dz();

	return 0;
}

float area_around(float a) {
	return a = a * a / 2;
}

void draw_rectangle(float a)
{
	for (int i = 1; i <= a; i++)
	{
		for (int j = 1; j <= 2 * a - i; j++)
		{
			if (i == 1 || j == i || j == 2 * a - i)
			{
				printf("%c", '*');
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}
}

void draw_round(char symbol, float a)
{
	for (int i = 1; i <= a; i++)
	{
		for (int j = 1; j <= 2 * a - i; j++)
		{
			if (i == 1 || j == i || j == 2 * a - i)
			{
				printf("%c", symbol);
			}
			else
			{
				printf(" ");
			}
		}
		printf("\n");
	}
}

int get_info(float a)
{
	printf("Гипотенуза равна %f\nВысота равна %f\nРадиус описанной окружности равен %f\nРадиус вписанной окружности равен %f\n", a * sqrt(2), a * sqrt(2) / 2, a * sqrt(2) / 2, a * (1 - sqrt(2) / 2));
	return 0;
}

float compare_round(float a, float b)
{
	return fabs(a * a / 2 - b * b / 2);
}

int dz()
{
	int choice, exit = 1;
	float a, b;
	char symbol;

	while (exit)
	{
		printf("Меню работы с геометрической фигурой\n");
		printf("1) Рассчитать площадь\n");
		printf("2) Вывести определение фигуры\n");
		printf("3) Нарисовать фигуру символом '*'\n");
		printf("4) Нарисовать фигуру символом пользователя\n");
		printf("5) Вывести параметры фигуры\n");
		printf("6) Сравнить две фигуры по площади\n");
		printf("7) Выход\n");
		printf("Введите номер нужного действия: ");
		scanf("%d", &choice);
		printf("\n");

		switch (choice)
		{
		case 1:
			printf("Введите катет ");
			scanf("%f", &a);
			printf("\nПлощадь фигуры равна %f.\n", area_around(a));
			break;

		case 2:
			printf("• Прямоугольный равнобедренный треугольник. Это многоугольник с тремя сторонами, у которого один угол прямой, а две прилежащие к нему стороны (катеты) равны между собой.\n");
			break;

		case 3:
			printf("Введите катет ");
			scanf("%f", &a);
			printf("\n");
			draw_rectangle(a);
			printf("\n");
			break;
		case 4:
			printf("Введите катет ");
			scanf("%f", &a);
			printf("\n");
			printf("Введите симовл, которым будет нартсована фигура ");
			scanf(" %c", &symbol);
			printf("\n");
			draw_round(symbol, a);
			break;
		case 5:
			printf("Введите катет ");
			scanf("%f", &a);
			get_info(a);

			break;
		case 6:
			printf("Введите катет первого трегольника ");
			scanf("%f", &a);

			printf("\nВведите катет второго треугольника ");
			scanf("%f", &b);

			printf("Разность площадей %f", compare_round(a, b));
			printf("\n");
			break;
		case 7:
			exit = 0;
			break;
		default:
			printf("Такого варианта не существует.\n");
		}

	}

	return 0;
}