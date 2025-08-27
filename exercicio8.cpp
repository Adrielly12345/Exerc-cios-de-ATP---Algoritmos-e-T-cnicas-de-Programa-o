#include <stdio.h>
int main()
// declaração de variaveis
{
	int numero, quadrado, raiz = 0;
	
// entrada de dados
	printf("Digite um numero inteiro: ");
	scanf("%d", &numero);
	
// processamento/saida
	quadrado = numero * numero;
	
	while (raiz * raiz <= numero) {
		raiz++;
	}
	raiz--;
	
	printf("Raiz quadrada de %d = %d\n", numero, raiz);
	printf("%d ao quadrado = %d\n", numero, quadrado);
	
	return 0;
}
