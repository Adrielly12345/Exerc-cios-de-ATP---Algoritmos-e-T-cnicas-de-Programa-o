#include <stdio.h>
int main()
{
	int anoNascimento, anoAtual, idade;
	int idadeEmSemanas;
	
	printf("Digite o ano de nascimento: ");
	scanf("%d", &anoNascimento);
	
	printf("Digite o ano atual: ");
	scanf("%d", &anoAtual);
	
	idade = anoAtual - anoNascimento;
	idadeEmSemanas = idade * 52;
	printf("Idade = %d anos\n", idade);
	printf("Idade em semanas %d semanas\n", idadeEmSemanas);	
	return 0; 
}
