#include <stdio.h>
int main(void)
// declaracao de variaveis
{
	int inteiro1;
	int inteiro2;
	int soma;
// entrada de dados
	printf("Digite o primeiro inteiro\n: ");
	scanf("%d", &inteiro1);
	
	printf("Digite o segundo inteiro\n: ");
	scanf("%d", &inteiro2);
// processamento/saida
	soma = inteiro1 + inteiro2;
	
	printf("O resultado da soma e %d\n", soma);
	return 0;
}
