#include <stdio.h> 
#include <locale.h> 
#include <string.h>
 
int totalPessoas = 10;

void processarDados(float *mediaAltHomens, float *mediaPesoMulheres, char *nomeMaisAlto, char *nomeMaisGorda) {
	char nome[50], sexo; 
	float altura, peso; 
	float somaAltHomens = 0, somaPesoMulheres = 0; 
	int qtdHomens = 0, qtdMulheres = 0; 
	float maxAlturaHomem = -1, maxPesoMulher = -1; 
	int i;
	for (i = 0; i < totalPessoas; i++) { 
		printf("Digite o nome: "); 
		scanf("%s", nome); 
		printf("Digite o sexo (M/F): "); 
		scanf ("%c", &sexo); 
		printf ("Digite a altura: "); 
		scanf ("%f", &altura);
		printf ("Digite o peso: "); 
		scanf ("%f", &peso); 
		if (sexo == "M" || sexo == "m") { 
			somaAltHomens += altura; 
			qtdHomens++;
			if (altura > maxAlturaHomem) { 
			maxAlturaHomem = altura; 
			strcpy(nomeMaisAlto, nome); 
			} 
		} else if (sexo == "F" || sexo == "f") { 
			somaPesoMulheres += peso; 
			qtdMulheres++; 
			if (peso > maxPesoMulher) { 
			maxPesoMulher = peso; 
			strcpy(nomeMaisGorda, nome); 
			}
		} 
	} 
	if (qtdHomens > 0) { 
		*mediaAltHomens = somaAltHomens/qtdHomens; 
	} else { 
		*mediaAltHomens = 0; 
	} 
	if (qtdMulheres > 0) { 
		*mediaPesoMulheres = somaPesoMulheres/qtdMulheres; 
	} else { 
		*mediaPesoMulheres = 0; 
	} 
} 
int main () { 
	setlocale(LC_ALL, ""); 
	float medAltH, medPesoM; 
	char maisAlto [50] = " " , maisGorda [50] = " "; 
	processarDados (&medAltH, &medPesoM, maisAlto, maisGorda);
	printf ("Média das alturas dos homens: %.2 f\n", medAltH);
	printf ("Média dos pesos das mulheres: %.2 f\n" , medPesoM); 
	printf ("Homem mais alto: %s\n", maisAlto); 
	printf ("Mulher mais gorda: %s\n", maisGorda); 
	return 0;
} 
