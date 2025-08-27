#include <stdio.h>
int main()
{
	float p1, p2, p3, p4, p5;
	float pagamento, troco, soma;
	
	printf("Digite o valor do primeiro produto: ");
	scanf("%f", &p1);
	
	printf("Digite o valor do segundo produto: ");
	scanf("%f", &p2);
	
	printf("Digite o valor do terceiro produto: ");
	scanf("%f", &p3);

    printf("Digite o valor do quarto produto: ");
	scanf("%f", &p4);
	
	printf("Digite o valor do quinto produto: ");
	scanf("%f", &p5);
	
	soma = p1 + p2 + p3 + p4 + p5;
	
	printf("\nValor total da compra: %.2f\n", soma);
	printf("Digite o valor do pagamento: ");
	scanf("%f", &pagamento);
	
	troco = pagamento - soma;
	
	printf("Valor do troco: %.2f\n", troco);
	
	return 0;
}
