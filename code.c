#include <stdio.h>
#include <locale.h>
#include <math.h>

#define _USE_MATH_DEFINES 
#define M_PI 3.14159265358979323846
#define t 0.43

double a;
double b;
double y;


void task1()
{
	double gr1, gr2, gr3;

	gr1 = 30;
	gr2 = 60;
	gr3 = 90;

	gr1 = sin(gr1 * M_PI / 180);
	gr2 = sin(gr2 * M_PI / 180);
	gr3 = sin(gr3 * M_PI / 180);

	printf("%.6f\n", gr1);
	printf("%.6f\n", gr2);
	printf("%.6f\n", gr3);
}

void task2()
{
	double x;

	puts("Введите значение x");
	scanf("%lf", &x);
	a = exp(2 * x) + pow(t, 1. / 2);
	b = x * (pow(t, 3) + x);
	y = pow(log10(fabs(x)), 3) + b;
	printf("x=%lf\ny=%.4lf\n", x, y);

}

void task3() {

	int result = 0;

	int A = (int)round(a);
	int B = (int)round(b);
	int C = (int)round(y);

	if ((A % 2 == 0) != (B % 2 == 0)) {
		result = 1;
	}
	if ((A % 3 == 0) && (B % 3 == 0) && (C % 3 == 0))
	{
		result = 1;
	}

	printf("A = %d\nB = %d\nC = %d\n", A, B, C);
	printf("Результат: %d\n", result);

}

void homework()
{
	double x = 3.251;
	double y = 0.325;
	double z = 0.466 * pow(10, -4);

	double c = pow(2, pow(y, x)) + pow(pow(3, x), y) - (y * (atan(z) - M_PI / 6)) / (fabs(x) + (1 / (pow(y, 2) + 1)));
	puts("При x = 3.251, y = 0.325, z = 0.466*10^-4");
	printf("Значение c равно: %lf", c);
}

void main()
{
	setlocale(LC_CTYPE, "ru_RU.UTF-8");

	task1();
	task2();
	task3();
	homework();

}