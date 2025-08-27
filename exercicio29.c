#include <stdio.h>
int main()
{
	float valor, prestacao;
	
	printf("Digite o valor da compra: ");
	scanf("%f", &valor);
	
	prestacao = valor / 5;
	printf("\nO valor da compra de cada uma das prestacoes sera: %.2f\n", prestacao);
	return 0;
}
