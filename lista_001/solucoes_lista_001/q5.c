#include <stdio.h> 
#include <locale.h> 

int limite = 20; 

void proximoTermo(int *ant, int *atu) { 
	int prox = *ant + *atu; 
	*ant = *atu; 
	*atu = prox; 
} 

void fibonacci () { 
	int anterior = 0; 
	int atual = 1; 
	int i; 
	printf("%d ", atual); 
	for (i = 1; i < limite ; i++) { 
		proximoTermo(&anterior, &atual); 
		printf("%d ", atual) ; 
	} 
	printf("\n"); 
} 

int main() { 
	setlocale(LC_ALL, ""); 
	fibonacci(); 
	return 0; 
}
