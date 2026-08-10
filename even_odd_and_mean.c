/*Leia 20 números inteiros. Ao final, informe:
      Quantidade de números pares;
      Quantidade de números ímpares;
      Média aritmética*/
      
/*Read 20 integer numbers. At the end, display:
	Quantity of even numbers;
	Quantity of odd numbers;
	Arithmetic mean.*/
	
#include <stdio.h>

int main() {
    int i, num, aux = 0, even = 0, odd = 0;

    for (i = 1; i <= 20; i++) {
        printf("Enter number %d of 20:\n", i);
        scanf("%d", &num);
        
        aux = aux + num;
        
        if (num % 2 == 0) {
            even++;
        }
        if (num % 2 != 0) {
            odd++;
        }
    }
    float mean = (float)aux/num;
    
    printf("\nEven numbers: %d\n", even);
    printf("Odd numbers: %d\n", odd);
    printf("Mean: %.2f",mean);

    return 0;
}
                     
    