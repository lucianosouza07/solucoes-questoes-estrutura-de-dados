#include <stdio.h> 
#include <locale.h> 

int tamanhoVet = 10; 

void intercalar(int v1[], int v2[], int resultado[]) {
	int i; 
	for (i = 0; i < tamanhoVet; i++) { 
		resultado[2*i] = v1[i]; 
		resultado[2*i+1] = v2[i]; 
	} 
}

int main() { 
	setlocale(LC_ALL, ""); 
	int vet1[10], vet2[10], vetResult[20]; 
	int i; 
	printf ("Preencha o primeiro vetor:\n"); 
	for (i = 0; i < tamanhoVet; i++) { 
		scanf("%d", &vet1[i]); 
	} 
	printf("Preencha o segundo vetor:\n"); 
	for (i = 0; i < tamanhoVet; i++) { 
		scanf ("%d", &vet2[i]); 
	}
	intercalar(vet1, vet2, vetResult);
	printf("Vetor intercalado:\n"); 
	for (i = 0; i < 20; i++) { 
		printf("%d", vetResult[i]); 
	} 
	printf("\n"); 
	return 0; 
}
