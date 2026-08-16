#include <stdio.h> 
#include <locale.h>

void lerM(int m[3][4]) { 
	int i, j; 
	for (i = 0; i < 3; i++) { 
		for (j = 0; j < 4; j++) { 
			scanf("%d", &m[i][j]); 
		} 
	} 
}
 
void transporM(int m[3][4], int t[4][3]) { 
	int i, j; 
	for (i = 0; i < 3; i++) { 
		for (j = 0; j < 4; j++) { 
			t[j][i] = m[i][j]; 
		} 
	} 
}
 
void imprimirT(int t[4][3]) { 
	int i, j; 
	for (i = 0; i < 4; i++) { 
		for (j = 0; j < 3; j++) { 
			printf("%d\n", t[i][j]); 
		} 
		printf("\n"); 
	} 
} 

int main () { 
	setlocale(LC_ALL, ""); 
	int original[3][4]; 
	int transposta[4][3]; 
	printf("Digite os elementos da matriz 3x4:\n"); 
	lerM(original); 
	transporM(original, transposta); 
	printf("Matriz Transposta:\n"); 
	imprimirT(transposta); 
	return 0; 
} 
