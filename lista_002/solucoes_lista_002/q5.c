#include <stdio.h> 
#include <locale.h>
 
void calcularEGravar() { 
	int num, i, res; 
	printf("Número para tabuada: "); 
	scanf("%d", &num); 
	FILE *arq = fopen("tabuada.dat", "wb"); 
	if (arq == NULL){
	 	return;	
	} 
	for (i = 0; i <= 10; i++) { 
		res = num * i; 
		fwrite(&res, sizeof(int), 1, arq); 
	} 
	fclose(arq); 
}

void mostrarDoArquivo() { 
	FILE *arq = fopen("tabuada.dat", "rb"); 
	if (arq == NULL) { 
		printf("Arquivo não encontrado.\n"); 
		return; 
	} 
	int i, res; 
	for (i = 0; i <= 10; i++) { 
		if (fread(&res, sizeof(int), 1, arq)) { 
			printf("%d\n", res); 
		} 
	} 
	fclose(arq); 
}

int main() { 
	setlocale(LC_ALL, ""); 
	char op; 
	do { 
		printf("\nA) Mostrar do arquivo\nB) Calcular e gravar\nC) Fim\nOpção: "); 
		scanf("%c", &op); 
		if(op == "A" || op == "a") {
			mostrarDoArquivo();	
		} else if (op == "B" || op == "b") {
			calcularEGravar();	
		} 
	} while ( op != "C" && op != "c"); 
	return 0; 
} 
