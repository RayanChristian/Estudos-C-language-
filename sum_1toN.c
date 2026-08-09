//Exercício - Escreva um programa que leia um número inteiro positivo N e calcule a soma dos números de 1 até N utilizando um laço.

#include<stdio.h>

int main(){
	int N, aux=0, i=1;
	
	printf("Defina o ultimo numero a ser somado\n");
	scanf("%d",&N);
	
	for(i=1; i<= N; i++){
		aux = aux+i;
}

	printf("A soma de todos numeros a partir do numero 1 ate o numero %d e: %d",N,aux);
}

/* =========================================================
   TESTE DE MESA (Entrada N = 3)
   =========================================================
   Ciclo |  i  | Condição (i <= 3) | aux (aux + i) | Resultado
   ---------------------------------------------------------
    1º   |  1  |   1 <= 3 (VERD)   |    0 + 1      |    1
    2º   |  2  |   2 <= 3 (VERD)   |    1 + 2      |    3
    3º   |  3  |   3 <= 3 (VERD)   |    3 + 3      |    6
    FIM  |  4  |   4 <= 3 (FALSO)  | Laço encerrado| FINAL: 6
   ========================================================= */