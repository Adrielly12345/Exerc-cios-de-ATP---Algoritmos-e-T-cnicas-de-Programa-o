#include <stdio.h>
int main()
{
	int anoAtual, anoNascimento;
	int idadeAtual, idade2028;
	
	printf("Digite o ano de nascimento: ");
	scanf("%d", &anoNascimento);
	
	printf("Digite o ano atual: ");
	scanf("%d", &anoAtual);
	
	idadeAtual = anoAtual - anoNascimento;
	idade2028 = 2028 - anoNascimento;
	
	printf("Idade atua: %d anos\n", idadeAtual);
	printf("Idade em 2028: %d anos\n", idade2028);
	return 0;
}
