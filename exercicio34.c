#include <stdio.h>
int main()
{
	float alturaDegrau, alturaDesejada;
	int numeroDegraus;
	
	printf("Digite a altura de cada degrau: ");
	scanf("%f", &alturaDegrau);
	
	printf("Digite a altura desejada: ");
	scanf("%f", &alturaDesejada);
	
	numeroDegraus = (int)((alturaDesejada + alturaDegrau - 0.0001) / alturaDegrau);
	printf("\nPara atingir %.2f metros, voce precisara subir %d degraus.\n", alturaDesejada, numeroDegraus);
	return 0;
}
