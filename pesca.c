#include <stdio.h>

void main(){
	float peso, limite, excesso, multa;
	printf("Informe a quantidade do peso:\n");
	scanf("%f", &peso);
	limite = 50;
		
	excesso = peso - 50;
	
	if(peso >= 50){
		multa = excesso * 4;
		printf("Joao devera pagar: %.2f", multa);
	}else{
		printf ("A quantidade esta adequada\n");
	getch();
}
}
