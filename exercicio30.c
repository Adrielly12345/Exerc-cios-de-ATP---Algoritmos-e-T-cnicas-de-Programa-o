#include <stdio.h>
int main()
{
	float custo, precoVenda, percentual;
	
	printf("Digite o preco de custo do produto: ");
	scanf("%f", &custo);
	
	printf("Digite o percentual de acrescimo: ");
	scanf("%f", &percentual);
	
	precoVenda = custo + (custo * percentual / 100);
	printf("\nO preco de venda do produto e: %.2f\n", precoVenda);
	return 0;
}
