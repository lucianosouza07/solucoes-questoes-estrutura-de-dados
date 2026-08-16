#include <stdio.h> 
#include <locale.h> 

void calcularSecundaria(int n, int mat[n][n], int *soma) { 
	int i; 
	*soma = 0; 
	for (i = 0; i < n; i++) { 
		*soma += mat[i][n-1-i]; 
	} 
}

int main() { 
	setlocale ( LC_ALL , "") ; 
	int n, i, j, resultado;
	printf("Digite o tamanho n da matriz: "); 
	scanf("%d", &n); 
	int matriz[n][n]; 
	printf("Digite os elementos da matriz:\n"); 
	for (i = 0; i < n; i++) { 
		for (j = 0; j < n; j++) { 
			scanf("%d", &matriz[i][j]); 
		} 
	} 
	calcularSecundaria(n, matriz, &resultado); 
	printf("A soma dos elementos da diagonal secundária é: %d\n", resultado); 
	return 0;
} 
