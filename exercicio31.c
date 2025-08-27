#include <stdio.h>
int main()
{
	float custoConsumidor, custoFabrica;
	
	printf("Digite o custo da fabrica: ");
	scanf("%f", &custoFabrica);
	
	custoConsumidor = custoFabrica * 1.45 * 1.28;
	
	printf("O custo ao consumidor sera: %.2f\n", custoConsumidor);
	return 0;
}
