#include <stdio.h>

void main(){
	float total, precoproduto, desconto;
	int quantidade;
	char resp;
	do{
		printf("Digite o preco produto:\n");
		scanf("%f", &precoproduto);
		printf("Digite a quantidade:\n");
		scanf("%f", &quantidade);
    	total = total + precoproduto * quantidade;
		printf("Mais algum produto s\n:\n");
		scanf("%c", &resp);	
	}while(resp == 's');
	printf("O total do seu orçamento é: %.2f", total);
	printf("Informe a ´porcentagem de desconto\n");
	scanf("%f", &desconto);
	desconto = total * desconto / 100;
	total= total - desconto;
	printf("O desconto e %,2f, preco final %.2f", desconto, total);
	
	getch();
}