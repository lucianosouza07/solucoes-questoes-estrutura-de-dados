#include <stdio.h> 
#include <locale.h>
 
int ehPrimo(int n) { 
	int i; 
	if (n < 2) {
		return 0;	
	} 
	for (i = 2; i * i <= n ; i++) { 
		if (n % i == 0){
			return 0;	
		}
	} 
	return 1; 
}

void gravarPrimos() { 
	FILE *arq = fopen("primos.dat", "wb"); 
	if (arq == NULL) {
		return;
	} 
	int cont = 0, num = 2; 
	while (cont < 20) { 
		if (ehPrimo(num)) { 
			fwrite(&num, sizeof(int), 1, arq); 
			cont++; 
		} 
		num++; 
	} 
	fclose(arq); 
}
 
int main() { 
	setlocale(LC_ALL, ""); 
	gravarPrimos(); 
	return 0; 
}
