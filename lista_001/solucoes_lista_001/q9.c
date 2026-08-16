#include <stdio.h> 
#include <locale.h> 

int tamNotas = 10;

void analisarNotas(float vet[], float *media, float *maior) {
	float soma = 0; 
	int i; 
	*maior = vet[0]; 
	for (i = 0; i < tamNotas; i++) { 
		soma += vet[i]; 
			if (vet[i] > *maior) { 
				*maior = vet[i]; 
			} 
		} 
	*media = soma/tamNotas; 
} 

int main() { 
	setlocale(LC_ALL, ""); 
	float NOTAS[10]; 
	float med, mai; 
	int i; 
	for (i = 0; i < tamNotas ; i++) { 
		printf("Digite a nota %d: ", i + 1); 
		scanf("%f", &NOTAS[i]); 
	}
	analisarNotas(NOTAS, &med, &mai); 
	printf("Média das notas: %.2f\n", med); 
	printf ("Nota mais alta: %.2f\n", mai); 
	return 0; 
} 
