#include <stdio.h>
int main()
 
{
	float base, altura, lado, raio, baseMaior, baseMenor, diagonalMaior, diagonalMenor;
	float area;
	
	printf("=== AREA DO TRIANGULO ===\n");
	printf("Digite a base do triangulo: ");
	scanf("%f", &base);
	printf("Digite a altura do triangulo: ");
	scanf("%f", &altura);
	area = (base * altura)  / 2;
	printf("Area do triangulo = %.2f\n\n", area);
	
	printf("=== AREA DO QUADRADO ===\n");
	printf("Digite o lado do quadrado: ");
	scanf("%f", &lado);
	area = lado * lado;
	printf("Area do quadrado = %.2f\n\n", area);
	
	printf("=== AREA DO CIRCULO ===\n");
	printf("Digite o raio do circulo: ");
	scanf("%f", &raio);
	area = 3.14 * raio * raio;
	printf("Area do circulo = %.2f\n\n", area);
	
	printf("=== AREA DO TRAPEZIO ===\n");
	printf("Digite a base maior do trapezio: ");
	scanf("%f", &baseMaior);
	printf("Digite a base menor do trapezio: ");
	scanf("%f", &baseMenor);
	printf("Digite a altura do trapezio: ");
	scanf("%f", &altura);
	area = ((baseMaior + baseMenor) * altura) / 2;
	printf("Area do trapezio = %.2f\n\n", area);
	
	printf("=== AEREA DO RETANGULO ===\n");
	printf("Digite a base do retangulo: ");
	scanf("%f", &base);
	printf("Digite a altura do retangulo: ");
	scanf("%f", &altura);
	area = (base * altura);
	printf("Area do retangulo = %.2f\n\n", area);
	
	printf("=== LOSANGO ===\n");
	printf("Digite a diagonal maior do losango: ");
	scanf("%f", &diagonalMaior);
	printf("Digite a diagonal menor do losango: ");
	scanf("%f", &diagonalMenor);
	area = (diagonalMaior * diagonalMenor) / 2;
	printf("Area do losango = %.2f\n\n", area);
	
	return 0;
}
