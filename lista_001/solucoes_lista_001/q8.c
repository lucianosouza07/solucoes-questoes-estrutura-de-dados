#include <stdio.h> 
#include <locale.h>
 
int maxValor, posPrimeira;
 
void encontrarMaior (int *totalValores) { 
	int num, pos = 1; 
	maxValor = -999999; 
	posPrimeira = 0; 
	*totalValores = 0; 
	printf("Digite um número (0 para parar): "); 
	scanf("%d", &num); 
	while (num != 0) { 
		(*totalValores)++; 
		if (num > maxValor) { 
			maxValor = num; 
			posPrimeira = pos; 
		} 
		pos++; 
		printf("Digite um número (0 para parar): "); 
		scanf("%d", &num); 
	} 
} 

int main () { 
	setlocale(LC_ALL, ""); 
	int total = 0;
	encontrarMaior(&total); 
	if (total > 0) { 
		printf("O número %d e a posição %d.\n", maxValor, posPrimeira); 
	} else { 
		printf("Nenhum número válido foi digitado.\n");
	} 
	return 0; 
} 
