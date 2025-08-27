#include <stdio.h>
int main()
//declaração de variaveis

{
	float largura, comprimento, area;
	
//processamento de dados
	
	printf("Digite a largura: ");
	scanf("%f", &largura);
	
	printf("Digite o comprimento: ");
	scanf("%f", &comprimento);
	
//processamento/saida

	area = largura * comprimento;
	printf("A area total e: %.2f metros quadrados\n", area);
	
	return 0;
}
