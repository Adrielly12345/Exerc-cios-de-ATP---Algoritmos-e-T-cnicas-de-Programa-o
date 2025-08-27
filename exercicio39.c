#include <stdio.h>
int main()
{
	int votos1, votos2, total;
	
	printf("Digite o numero total de eleitores: ");
	scanf("%d", &total);
	
	printf("Digite o numero de votos do primeiro: ");
	scanf("%d", &votos1);
	
	printf("Digite o numero de votos do segundo: ");
	scanf("%d", &votos2);
	
	printf("\nCandidato 1: %.2f%%\n", (votos1 * 100.0) / total);
	printf("\nCandidato 2: %.2f%%\n", (votos2 * 100.0) / total);
	printf("\nVotos nulos: %.2f%%\n", ((total - votos1 - votos2)* 100.0)/ total);
	
	return 0;
}

