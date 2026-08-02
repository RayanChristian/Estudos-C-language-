#include <stdio.h>
int main(){
	int A=0,B=0,branco=0,nulo=0,voto=-1;
		while(voto!=0){
			printf("----------Selecione o candidato desejado----------\nA - 1\nB - 2\nBranco - 3\nNulo - 4\n\n");
				scanf("%d", &voto);
	switch(voto){
		case 0:
			break;
		case 1:
			A++;
			printf("\nvoto no candidato A concluido!\n\n\n");
			break;
		case 2:
			B++;
			printf("\nvoto no candidato B concluido!\n\n\n");
			break;
		case 3:
			branco++;
			printf("\nvoto em Branco concluido!\n\n\n");
			break;
		case 4: 
			nulo++;
			printf("\nvoto Nulo concluido!\n\n\n");
			break;
		default:
			printf("\nValor invalido tente novamente\n\n\n");
			break;
	}
}
	float Total = A+B+branco+nulo;
	printf("\n<Votos em numeros>\n\n");
	printf("Candidato A: %d\n",A);
	printf("Candidato B: %d\n",B);
	printf("Branco: %d\n",branco);
	printf("Nulo: %d\n",nulo);
	printf("Total de votos: %.f",Total);
	
	printf("\n\n<Votos em Porcentagem>\n\n");
	printf("Candidato A: %.2f%%\n",A/Total*100);
	printf("Candidato B: %.2f%%\n",B/Total*100);
	printf("Candidato C: %.2f%%\n",branco/Total*100);
	printf("Candidato D: %.2f%%\n",nulo/Total*100);	
}