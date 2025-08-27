#include <stdio.h>
int main()
//declaração de variaveis
{
	float p, i, valor_acumulado;
	
//processamento de dados
	
	printf("Digite o valor da aplicacao mensal: ");
	scanf("%f", &p);
	
	printf("Digite a taxa de juros mensal (em porcentagem): ");
	scanf("%f", &i);
	
//processamento/saida	

	i = i / 100;
	
	valor_acumulado = p * (1 + i) + p * (1 + i) * (1 + i) + p * (1 + i) * (1 + i) * (1 + i);
	printf("\nValor acumuludado apos 3 meses: %.2f\n", valor_acumulado);
	
	return 0;
}
