#include <stdio.h> 
#include <locale.h> 
#include <string.h>

typedef struct { 
	char cpf[15]; 
	char nome[50]; 
	int idade; 
	char profissao[50]; 
	int ativo; 
} Programador; 

void inserirReg() { 
	FILE *arq = fopen ("programadores.dat", "ab"); 
	if (arq == NULL){
		return;	
	}
	Programador p; 
	printf("CPF: "); 
	scanf("%s", p.cpf); 
	printf("Nome: "); 
	scanf("%s", p.nome); 
	printf("Idade: "); 
	scanf("%d", &p.idade); 
	printf("Profissão: "); 
	scanf("%s", p.profissao); 
	p.ativo = 1; 
	fwrite(&p, sizeof(Programador), 1, arq); 
	fclose(arq); 
}
 
void recuperarReg() { 
	FILE *arq = fopen("programadores.dat", "rb"); 
	if (arq == NULL){
		return; 	
	}
	Programador p; 
	while (fread(&p, sizeof(Programador), 1, arq)) { 
		if (p.ativo) { 
			printf ("Nome: %s | Idade : %d\n" , p.nome , p.idade); 
		} 
	} 
	fclose(arq); 
}
 
void excluirFaixa() { 
	FILE *arq = fopen ("programadores.dat", "r+b"); 
	if (arq == NULL) {
		return;
	}
	Programador p; 
	long pos; 
	while (1) { 
		pos = ftell(arq); 
		if (!fread (&p , sizeof(Programador), 1 , arq)) {
			break;	
		}
		if (p. ativo && p. idade >= 25 && p . idade <= 50) { 
			p.ativo = 0; 
			fseek(arq, pos, SEEK_SET);
			fwrite(&p, sizeof(Programador), 1 , arq); 
			fseek(arq, pos + sizeof (Programador), SEEK_SET); 
		} 
	} 
	fclose(arq); 
}
 
int main() { 
	setlocale(LC_ALL , ""); 
	int op; 
	do { 
		printf("1 - Inserir, 2 - Recuperar, 3 - Excluir (25 - 50), 4 - Sair: "); 
		scanf("%d", &op); 
		if (op == 1){
			inserirReg();	
		} 
		else if (op == 2) {
			recuperarReg();	
		}  
		else if (op == 3) {
			excluirFaixa(); 
		}
	} while (op != 4); 
	return 0; 
} 
