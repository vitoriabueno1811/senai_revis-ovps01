#include <stdio.h>

void main(){
	float  imc, peso, altura;
	
	printf("Digite seu peso:\n");
	scanf("%f", &peso);
	
	printf("Digite sua altura:\n");
	scanf("%f", &altura);
	
	imc = peso / (altura * altura);
	
	printf("\nIMC - %.2f\n", imc);
	
	if(imc <= 15.5){
		printf("Abaixo do peso\n");
	}else if( imc >= 18 &&  imc <= 24.9){
		printf("Peso normal\n");
	}else if ( imc >= 25 && imc <= 29.9){
		printf("Sobrepeso\n");
	}else if (imc >= 30 && imc <= 34.9){
		printf("Obesidade grau 1\n");
	}else if ( imc >= 35 && imc <= 39.9){
		printf("Obesidade grau 2\n");
	}else if (imc > 40) {
		printf("Obesidade grau 3\n");
	}
	getch();
	}
	
