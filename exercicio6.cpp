#include <stdio.h>
int main()
// declaração de variaveis
{
	int numero, i;
	
// entrada de dados
	printf("Digite o numero inteiro: ");
	scanf("%d", &numero);
	
	printf("\nTabuada do %d\n", numero);
	
// processamento/saida
	for (i = 1; i <= 10; i++){
		printf("%d x %d = %d\n", numero, i, numero * i);
	}
	return 0;
}
