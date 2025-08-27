#include <stdio.h>
int main()
//declaração de variaveis
{
	int v1, v2, v3, soma, media;

//processamento de dados	
	printf("Digite o primeiro valor: ");
	scanf("%d", &v1);
	
	printf("Digite o segundo valor: ");
	scanf("%d", &v2);
	
	printf("Digite o terceiro valor: ");
	scanf("%d", &v3);
	
//processamento/saida	
	soma = v1 + v2 + v3;
	media = soma / 3;
	
	printf("\n--- Resultados ---\n");
	printf("Somatorio = %.2d\n", soma);
	printf("Media = %.2d\n", media);
	
	printf("Resto da divisao da soma por %.2d = %.2d\n", v1, (int)soma % (int)v1);
	printf("Resto da divisao da soma por %.2d = %.2d\n", v2, (int)soma % (int)v2);
	printf("Resto da divisao da soma por %.2d = %.2d\n", v3, (int)soma % (int)v3);

    return 0;
}
