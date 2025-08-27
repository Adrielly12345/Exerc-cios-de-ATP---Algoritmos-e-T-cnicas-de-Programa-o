#include <stdio.h>
int main()
{
	int numApart;
	float diaria;
	
	printf("Digite o numero de apartamentos: ");
	scanf("%d", &numApart);
	
	printf("Digite o valor da diaria: ");
	scanf("%f", &diaria);
	
	printf("\nValor promocional da diaria: %.2f\n", diaria * 0.75);
	printf("\nValor arrecadado com 100%% de ocupacao: %.2f\n", diaria * 0.75 * numApart);
	printf("\nValor arrecadado com 70%% de ocupacao: %.2f\n", diaria * 0.75 * numApart);
	printf("\nValor perdido apos a promocao (100%% de ocupacao): %.2f\n", (diaria - diaria * 0.75));
	
	return 0;

}
