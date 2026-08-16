#include <stdio.h> 
#include <locale.h>
 
int somaColuna(int m[3][4], int lin, int col) { 
	if (lin < 0) {
		return 0;	
	} 
	return m[lin][col] + somaColuna(m, lin - 1, col); 
}
 
int obterMelhorColuna(int m[3][4], int colAtual, int melhorCol, int maiorSoma) { 
	if (colAtual >= 4) {
		return melhorCol;	
	}  
	int soma = somaColuna(m, 2, colAtual); 
	if (soma > maiorSoma) { 
		maiorSoma = soma; 
		melhorCol = colAtual; 
	} 
	return obterMelhorColuna(m, colAtual + 1, melhorCol, maiorSoma); 
}
 
int main() { 
	setlocale(LC_ALL, ""); 
	int matriz[3][4] = { 
	{2, 5, 4, 10}, 
	{-3, 8, 5, 1}, 
	{4, 0, 11, 7} 
	}; 
	int resultado = obterMelhorColuna(matriz, 0, -1, -999999);
	printf("Coluna com maior soma: %d\n", resultado); 
	return 0; 
} 
