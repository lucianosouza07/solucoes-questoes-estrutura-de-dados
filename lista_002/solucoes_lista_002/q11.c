#include <stdio.h> 
#include <locale.h>
 
void ordenarRecursivo(int vet[] , int n) { 
	if (n <= 1){
		return;	
	}
	int i, temp; 
	for (i = 0; i < n - 1; i++) { 
		if (vet [i] > vet [i + 1]) { 
			temp = vet[i]; 
			vet[i] = vet [i + 1]; 
			vet[i + 1] = temp; 
		} 
	} 
	ordenarRecursivo(vet, n - 1); 
}

int main() { 
	setlocale(LC_ALL, ""); 
	int vetor[5] = {5, 3, 8, 4, 2}; 
	int i; 
	ordenarRecursivo(vetor, 5); 
	for (i = 0; i < 5; i++) { 
		printf("%d", vetor[i]); 
	}
	printf("\n"); 
	return 0;
}
