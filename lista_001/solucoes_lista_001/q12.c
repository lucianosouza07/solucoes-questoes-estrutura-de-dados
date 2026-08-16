#include <stdio.h> 
#include <locale.h>

int flagFim = 999; 

int lerMatriculas (int vet[]) { 
	int qtd = 0, mat; 
	while (1) { 
		scanf ("%d", &mat); 
		if (mat == flagFim) { 
			break; 
		} 
		vet[qtd] = mat; 
		qtd++; 
	} 
	return qtd;
}

void verificarSimultaneos (int lt1[], int n1, int calc2[], int n2) {
	int i, j; 
	printf ("Matrículas em ambos os cursos:\n"); 
	for (i = 0; i < n1; i++) { 
		for (j = 0; j < n2 ; j++) { 
			if(lt1[i] == calc2[j]) { 
				printf("%d\n", lt1[i]); 
				break; 
			} 
		} 
	} 
}
 
int main() { 
	setlocale(LC_ALL, ""); 
	int matLT1[500], matCalc2[500]; 
	int qtdLT1, qtdCalc2; 
	printf("Digite as matrículas de LT1 (999 para terminar):\n");
	qtdLT1 = lerMatriculas(matLT1); 
	printf("Digite as matrículas de Cálculo II (999 para terminar):\n"); 
	qtdCalc2 = lerMatriculas(matCalc2); 
	verificarSimultaneos(matLT1, qtdLT1, matCalc2, qtdCalc2);
	return 0; 
} 
