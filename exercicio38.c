#include <stdio.h>
int main()
{
	float tempo, velocidade, combustivel;
	
	printf("Digite o tempo gasto na viagem (em horas): ");
	scanf("%f", &tempo);
	printf("Digite a velocidade durante a viagem (em Km/h): ");
	scanf("%f", &velocidade);
	
	combustivel = (tempo * velocidade) / 12;
	printf("Combustivel gasto na viagem: %.2f litros\n", combustivel);
	return 0;
	
}
