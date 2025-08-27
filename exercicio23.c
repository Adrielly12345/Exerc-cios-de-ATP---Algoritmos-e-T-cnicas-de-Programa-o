#include <stdio.h>
int main()
//declaração de variaveis
{
	int A, B, C;

//processamento de dados	
	
	printf("Digite o valor de A: ");
	scanf("%d", &A);
	
	printf("Digite o valor de B: ");
	scanf("%d", &B);
	
	printf("Digite o valor de C: ");
	scanf("%d", &C);
	
//processamento/saida	
	
	A = A + B + C;
	B = A - (B + C);
	C = A - (B + C);
	A = A - (B + C);
	
	printf("A = %d\n", A);
	printf("B = %d\n", B);
	printf("C = %d\n", C);
	
	return 0;

}
