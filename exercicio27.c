#include <stdio.h>
int main()
{
	float a, b, c, d, e, f;
	float x, y, denominador;
	
	printf("Digite os coeficientes a, b, c da primeira equacao: ");
	scanf("%f %f %f", &a, &b, &c);
	
	printf("Digite os coeficientes d, e, f da segunda equacao: ");
	scanf("%f %f %f", &d, &e, &f);
	
	denominador = a * e - b * d;
	x = (c*e - b*f) / denominador;
	y = (a*f - c*d) / denominador;
	
	printf("x = %.2f\n", x);
	printf("y = %.2f\n", y);
	
	return 0;
}
