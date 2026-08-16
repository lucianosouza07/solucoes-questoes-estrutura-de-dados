#include <stdio.h> 
#include <locale.h>

int linhasMat = 3, colunasMat = 4;

void lerMatrizDecrescente (int mat[3][4]) { 
	int i, j, valor, ultimo = 2147483647; 
	for (i = 0; i < linhasMat; i++) { 
		for (j = 0; j < colunasMat; j++) { 
			while (1) { 
				printf("Digite um valor decrescente para [%d][%d]: ", i, j); 
				scanf("%d", &valor); 
				if (valor < ultimo) { 
					mat[i][j] = valor; 
					ultimo = valor; 
					break; 
				} else { 
					printf ("Valor inválido. Deve ser menor que %d.\n", ultimo); 
				} 
			} 
		} 
	} 
}
 
void somarColunas(int mat[3][4], int somas[]) { 
	int i, j; 
	for (j = 0; j < colunasMat; j++) { 
		somas[j] = 0; 
		for (i = 0; i < linhasMat ; i++) { 
			somas[j] += mat[i][j]; 
		}
	} 
}
 
int main() { 
	setlocale(LC_ALL, ""); 
	int matriz[3][4], resultadoSomas[4], j; 
	lerMatrizDecrescente(matriz); 
	somarColunas(matriz, resultadoSomas); 
	for (j = 0; j < colunasMat; j++) { 
		printf ("Soma da coluna %d: %d\n" , j, resultadoSomas[j]); 
	} 
	return 0; 
}
