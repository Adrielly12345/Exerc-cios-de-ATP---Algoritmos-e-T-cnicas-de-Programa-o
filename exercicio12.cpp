#include <stdio.h>
int main()
// declaração de variaveis
{
	float salario, imposto;

// entrada de dados	
	printf("Digite o salario do funcionario: ");
	scanf("%f", &salario);
	
// processamento/saida
	imposto = salario * 0.05;
	printf("O valor do imposto de renda e: %.2f\n", imposto);
	return 0;
}
