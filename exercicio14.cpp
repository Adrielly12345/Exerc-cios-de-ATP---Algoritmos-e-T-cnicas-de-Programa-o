#include <stdio.h>
int main()
// declaração de variaveis
{
	float salarioMinimo, valorKw, quantidadeKw, valorConta, valorComDesconto;
	
// entrada de dados	
	printf("Digite o valor do salario minimo: ");
	scanf("%f", &salarioMinimo);
	printf("Digite a quantidade de quilowatts consumido: ");
	scanf("%f", &quantidadeKw);
	
// processamento/saida
 	valorKw = salarioMinimo / 5;
 	valorConta = valorKw * quantidadeKw;
 	valorComDesconto = valorConta * 0.85;
 	
 	printf("Valor de cada quilowatt = %.2f\n", valorKw);
 	printf("Valor a pagar = %.2f\n", valorConta);
 	printf("Valor com desconto de 15%% = %.2f\n", valorComDesconto);
 	
 	return 0;
}
