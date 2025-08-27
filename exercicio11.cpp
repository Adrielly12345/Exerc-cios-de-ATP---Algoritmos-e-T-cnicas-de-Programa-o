#include <stdio.h>
int main()
// declaração de variaveis
{
	float diagonal, area;
	
// entrada de dados	
	printf("Digite o valor da diagonal do quadrado: ");
	scanf("%f", &diagonal);
	
// processamento/saida
	area = (diagonal * diagonal) / 2;
	printf("A area do quadrado e: %.2f\n", area);
	return 0;
	
}
