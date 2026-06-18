#include <stdio.h>
#include <windows.h>
void main(){
	SetConsoleOutputCP(CP_UTF8);
	int area, galoes, preco, latas;
	int diflatas, difgaloes;
	float galao = 25, lata = 80;
	float litrogalao =3.6, litrolata = 18;
	int areagalao = 21, areaLata = 100;
	float precolatas, precogaloes;
	//Galao 3.6 litros, lata 18 litros
	//1 litro pinta 6m2	
	printf("Informe a area em m2(inteiro) a ser pintada:\n");
	scanf("%d", &area);
	//Resolvendo matematicamente
	latas = area / areaLata;
	diflatas = area % areaLata; 
	galoes = diflatas / areagalao;
	if(diflatas % difgaloes != 0){
		galoes = galoes + 1;
	}
	if(galoes > 3){
		galoes = 0;
		latas = latas + 1;
	}
	precolatas = latas * 80.0;
	precogaloes = galoes * 25.0;
	printf("%d latas de 18 litros R$ 80.00 cada R$%.2f\n", latas, precolatas);
	printf("%d galoes de 3.6 litros a 25.00\n", galoes), precogaloes;
	printf("Total do orcamento R$%.2f\n", precolatas + precogaloes);
	getch();
	}
