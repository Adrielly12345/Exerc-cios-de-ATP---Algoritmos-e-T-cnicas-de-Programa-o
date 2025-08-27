#include <stdio.h>
#include <math.h>
//declaração de variaveis
int main()
{
	float custo, convitePreco;
	int conviteCusto, conviteLucro;
	
//processamento de dados

	printf("Digite o custo do espetaculo: ");
	scanf("%f", &custo);
	printf("Digite o preco do convite: ");
	scanf("%f", &convitePreco);
	
//processamento/saida	

	conviteCusto = (int) ceil(custo / convitePreco);
	conviteLucro = (int) ceil((custo * 1.23) / convitePreco);
	
	printf("\nConvites para cobrir o custo: %d", conviteCusto);
	printf("\nConvites para obter 23%% de lucro: %d\n", conviteLucro);
	
	return 0;

}
