#include <stdio.h>
int main()
// declaração de variaveis
{
	float nota1, nota2, nota3, media;
	
// entrada de dados
	printf("Digite a primeira nota: ");
	scanf("%f", &nota1);
	
	printf("Digite a segunda nota: ");
	scanf("%f", &nota2);
	
	printf("Digite a terceira nota: ");
	scanf("%f", &nota3);
	
// processamento/saida
	media = (nota1 + nota2 + nota3) /3;
	printf("A media do aluno e %.2f\n", media);
	
	return 0;
}
