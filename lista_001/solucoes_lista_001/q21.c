#include <stdio.h> 
#include <locale.h> 
#include <string.h>

typedef struct { 
	int codigo, ativo; 
	char nome [50]; 
	float p1, p2, p3, pf; 
} Aluno;
 
int maxAlunos = 100;
 
void inclusao(Aluno alunos[], int *total) { 
	if (*total >= maxAlunos) { 
		printf("Limite atingido.\n"); 
		return; 
	} 
	printf "Código: "); 
	scanf("%d", &alunos[*total].codigo); 
	printf("Nome: "); 
	scanf("%s", alunos[*total].nome); 
	printf("Nota Prova 1: "); 
	scanf("%f", &alunos[*total].p1); 
	printf("Nota Prova 2: "); 
	scanf("%f", &alunos[*total].p2); 
	printf("Nota Prova 3: "); 
	scanf("%f", &alunos[*total].p3); 
	alunos[*total].pf = 0; 
	alunos[*total].ativo = 1; 
	(*total)++; 
}
 
void alteracao(Aluno alunos[], int total) { 
	int cod, i, achou = 0; 
	printf("Código para alterar: "); 
	scanf("%d", &cod); 
	for (i = 0; i < total; i++) { 
		if (alunos[i].ativo && alunos[i].codigo == cod) {
			printf ("Novo Nome: "); 
			scanf ("%s", alunos[i].nome); 
			printf("Novas Notas ( P1 P2 P3 PF ): "); 
			scanf("%f %f %f %f ", &alunos[i].p1, &alunos[i].p2, &alunos[i].p3, &alunos[i].pf); 
			achou = 1; 
			break;
		} 
	} 
	if (!achou) {
		printf("Não encontrado.\n");
	} 
} 

void exclusao(Aluno alunos[], int total) { 
	int cod, i, achou = 0; 
	printf("Código para excluir: "); 
	scanf("%d", &cod); 
	for (i = 0; i < total ; i++) { 
		if (alunos[i].ativo && alunos[i].codigo == cod) { 
			alunos[i].ativo = 0; 
			achou = 1; 
			printf("Excluído com sucesso.\n"); 
			break; 
		} 
	} 
	if (!achou){
		printf("Não encontrado.\n");
	} 
}
 
void listAprovadosMedia(Aluno alunos[], int total) {
	int i; 
	float med; 
	for (i = 0; i < total ; i++) { 
		if (alunos[i].ativo) { 
			med = (alunos[i].p1 + alunos[i].p2 + alunos[i].p3) / 3.0; 
			if (med >= 7.0) { 
				printf("Nome: %s | Média: %.2f\n", alunos[i].nome, med); 
			} 
		} 
	} 
}

void listAprovadosFinal(Aluno alunos[], int total) {
	int i; 
	float med, mf; 
	for (i = 0; i < total; i++) { 
		if (alunos[i].ativo) { 
			med = (alunos[i].p1 + alunos[i].p2 + alunos[i].p3) / 3.0; 
			if (med < 7.0) { 
				mf = (med + alunos[i].pf) / 2.0; 
				if (mf >= 5.0) { 
					printf("Nome: %s | Média Final: %.2f\n", alunos[i].nome, mf); 
				} 
			} 
		} 
	} 
}
 
void listReprovados(Aluno alunos[], int total) { 
	int i; 
	float med, mf; 
	for (i = 0; i < total; i++) { 
		if (alunos[i].ativo) { 
			med = (alunos[i].p1 + alunos[i].p2 + alunos[i].p3) / 3.0; 
			if (med >= 7.0) {
				continue;
			} 
			mf = (med + alunos[i].pf) / 2.0; 
			if (mf < 5.0) { 
				printf("Nome: %s | Reprovado \n", alunos[i].nome); 
			} 
		} 
	} 
}
 
int main() { 
	setlocale(LC_ALL, ""); 
	Aluno lista[100]; 
	int totalAlunos = 0; 
	char op; 
	do { 
		printf("\nA) Inclusão\nB) Alteração\nC) Exclusão\nD) Listagem Aprovados Média\nE) Listagem Aprovados Final\nF) Listagem Reprovados\nG) Fim\nOpção: "); 
		scanf("%c", &op); 
		if (op == "A" || op == "a") {
			inclusao (lista, &totalAlunos);
		} else if (op == "B" || op == "b") {
			alteracao(lista, totalAlunos);
		} else if (op == "C" || op == "c") {
			exclusao(lista, totalAlunos); 			
		} else if (op == "D" || op == "d") {
			listAprovadosMedia(lista, totalAlunos);
		} else if (op == "E" || op == "e") {
			listAprovadosFinal(lista, totalAlunos);	
		} else if (op == "F" || op == "f") {
		 	listReprovados(lista, totalAlunos); 			
		}
	} while (op != "G" && op != "g"); 
	return 0; 
} 
