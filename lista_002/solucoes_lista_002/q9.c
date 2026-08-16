#include <stdio.h> 
#include <locale.h>
 
int fib(int n) { 
	if (n == 1 || n == 2){
		return 1;	
	}  
	return fib(n-1) + fib(n-2); 
}
 
void imprimirFibonacci(int atual, int max) { 
	if (atual > max) { 
		printf ("\n"); 
		return; 
	} 
	printf("%d", fib(atual)); 
	imprimirFibonacci(atual + 1, max); 
}

int main() { 
	setlocale(LC_ALL, ""); 
	imprimirFibonacci(1, 20); 
	return 0;
}
