#include <stdio.h> 
#include <locale.h>

typedef struct { 
	char nome [50]; 
	char telefone [20]; 
} Pessoa;

int maxPessoas = 50;

void cadastrar (Pessoa agenda[], int *total) {
	if (*total >= maxPessoas) { 
		printf ("Agenda cheia.\n"); 
		return;
	} 
	printf ("Nome: "); 
	scanf("%s", agenda[*total].nome); 
	printf("Telefone: "); 
	scanf("%s", agenda[*total].telefone); 
	(*total)++;
}
 
void listar(Pessoa agenda[], int total) { 
	int i; 
	for ( i = 0; i < total ; i ++) { 
		printf ("Nome: %s | Telefone: %s\n", agenda[i].nome, agenda[i].telefone); 
	} 
}
 
int main () { 
	setlocale(LC_ALL, ""); 
	Pessoa agenda [50]; 
	int total = 0; 
	int opcao; 
	do { 
		printf("1 - Cadastrar , 2 - Listar , 3 - Sair: "); 
		scanf("%d", &opcao); 
		if (opcao == 1) { 
			cadastrar(agenda, &total); 
		} else if (opcao == 2) { 
			listar(agenda, total); 
		} 
	} while (opcao != 3); 
	return 0; 
}
