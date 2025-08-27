#include <stdio.h>
int main()
// declaração de variaveis
{
	float nota1, nota2, peso1, peso2, media;
	
// entrada de dados
	printf("Digite a primeira nota: ");
	scanf("%f", &nota1);
	
	printf("Digite o peso da primeira nota: ");
	scanf("%f", &peso1);
	
	printf("Digite a segunda nota: ");
	scanf("%f", &nota2);
	
	printf("Digite o peso da segunda nota: ");
	scanf("%f", &peso2);
	
// processamento/saida
	media = (nota1 * peso1 + nota2 * peso2);
	printf("A media ponderada do aluno e: %.2f\n", media);
	
	return 0;
}

