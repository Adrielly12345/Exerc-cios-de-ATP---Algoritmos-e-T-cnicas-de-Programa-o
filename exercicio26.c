#include <stdio.h>
int main()
{
	float velocidade, distancia;
	float velocidadeMetroSeg, tempoHoras;
	
	printf("Digite a distancia (em Km): ");
	scanf("%f", &distancia);
	
	printf("Digite a velocidade (Km/h): ");
	scanf("%f", &velocidade);
	
	tempoHoras = distancia / velocidade;
	velocidadeMetroSeg = (velocidade * 1000) / 3600;
	
	printf("Tempo medio de chegada: %.2f horas\n", tempoHoras);
	printf("Velocidade em metros por segundo: %.2f ms\n: ", velocidadeMetroSeg);	
	
	return 0;
}
