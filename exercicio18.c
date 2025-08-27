#include <stdio.h>
int main()
//declaração de variaveis
{
	int q1, q2, q3;
	float v1, v2, v3, total;
	
//processamento de dados
	
	printf("Digite: quantidade1 valor1 quatidade2 valor2 quantidade3 valor3:\n");
	scanf("%d %f %d %f %d %f", &q1, &v1, &q2, &v2, &q3, &v3);
	
//processamento/saida

	total = q1*v1 + q2*v2 + q3*v3;
	printf("Total = %2.f\n", total);
	
	return 0;
	
}

