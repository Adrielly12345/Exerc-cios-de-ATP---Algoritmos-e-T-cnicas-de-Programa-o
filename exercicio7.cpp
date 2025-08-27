#include <stdio.h>
int main()

// declaração de variaveis
{
	int base, expoente, i;
	int resultado = 1;
	
// entrada de dados
	printf("Digite a base: ");
	scanf("%d", &base);
	
	printf("Digite o expoente: ");
	scanf("%d", &expoente);
	
// processamento/saida
	for (i = 1; i <= expoente; i++) {
		resultado = resultado * base;
	} 
	printf("%d elevado a %d = %d\n", base, expoente, resultado);
	
	return 0;
}
