#include <stdio.h>
int main()
//declaração de variaveis
{
	float largura, profundidade, comprimento;
	float preco, volume;
	
//processamento de dados	
	
	printf("Digite o comprimento da piscina: ");
	scanf("%f", &comprimento);
	
	printf("Digite a largura da piscina: ");
	scanf("%f", &largura);

	printf("Digite a profundidade da piscina: ");
	scanf("%f", &profundidade);
	
//processamento/saida	
	
	volume = comprimento * largura * profundidade;
	preco = volume * 45.00;
	
	printf("\n--- Resultado ---\n");
	printf("Volume da piscina = %.2f m3\n", volume);
	printf("Valor total: %.2f\n", preco);
	
	return 0;

}
