#include <stdio.h>
int main()
{
	float altura, peso, imc;
	
	printf("Digite o peso: ");
	scanf("%f", &peso);
	
	printf("Digite a altura: ");
	scanf("%f", &altura);
	
	imc = peso / (altura * altura);
	printf("\nO IMC e: %.2f\n", imc);
	return 0;
}
