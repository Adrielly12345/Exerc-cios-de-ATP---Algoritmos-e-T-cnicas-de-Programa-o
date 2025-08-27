#include <stdio.h>
int main()
// declaração de variaveis
{
	float pesoKg, pesoGramas, novoPeso;
	
// entrada de dados	
	printf("Digite o peso em kg: ");
	scanf("%f", &pesoKg);

// processamento/saida
	pesoGramas = pesoKg * 1000;
	novoPeso = pesoGramas * 1.05;
	printf("Peso em gramas = %.2f g\n", pesoGramas);
	printf("Peso com 5%% a mais = %.2f g\n", novoPeso);
	
	return 0;
	
}
