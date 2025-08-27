#include <stdio.h>
int main()
// declaração de variaveis
{
	float salarioFuncionario, salarioMinimo, quantidade;
	
// entrada de dados	
	printf("Digite o valor do salario do funcionario: ");
	scanf("%f", &salarioFuncionario);
	
	printf("Digite o valor do salario minimo: ");
	scanf("%f", &salarioMinimo);
	
// processamento/saida
	quantidade = salarioFuncionario  / salarioMinimo;
	printf("O funcionario ganha %.2f salarios minimos. \n", quantidade);
	
	return 0;
	
}

