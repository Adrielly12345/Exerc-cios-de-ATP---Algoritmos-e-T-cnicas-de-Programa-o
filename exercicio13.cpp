#include <stdio.h>
int main()
// declaração de variaveis
{
	float salario, novoSalario;

// entrada de dados	
	printf("Digite o salario: ");
	scanf("%f", &salario);
	
// processamento/saida
	novoSalario = salario * 1.25;
	printf("O novo salario com aumento de 25%% e: %.2f\n", novoSalario);
	return 0;
}
