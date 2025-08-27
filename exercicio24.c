#include <stdio.h>
int main()
//declaração de variaveis
{
	float valor, novoValor, desconto;
	
//processamento de dados
	
	printf("Digite o valor do produto: ");
	scanf("%f", &valor);
	
//processamento/saida	

	desconto = valor * 0.09;
	novoValor = valor - desconto;
	
	printf("Valor com desconto: %.2f\n", novoValor);
	
	return 0;
}
