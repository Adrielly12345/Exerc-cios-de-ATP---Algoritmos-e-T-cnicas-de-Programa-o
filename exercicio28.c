#include <stdio.h>
int main()
//declaração de variaveis
{
	float C, F;
	
//processamento de dados

	printf("Digite o valor da temperatura: ");
	scanf("%f", &C);
	
//processamento/saida	
	
	F = ( 9 * C + 160) / 5;
	printf("Temperatura em Fahrenheit = %.2f\n", F);
	
	return 0;
}
