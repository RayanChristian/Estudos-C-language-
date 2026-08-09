/*
   The program should assume the secret number is 73.
   While the user does not guess correctly:
       If the guessed number is higher, display: "Too high".
       If it is lower, display: "Too low".

   When the user guesses correctly, display:
       How many attempts were made.
       A performance rating based on attempts:
           Up to 3 attempts: "Excellent!"
           4 to 7 attempts: "Good job!"
           More than 7 attempts: "You did it, but you can improve."
*/

/*
	O programa deve considerar que o número secreto é 73.
      Enquanto o usuário não acertar:
Mostrar:
      Se o número for maior, informe "Muito alto".
      Se for menor, informe "Muito baixo".
      - Ao acertar, informe:
           Quantas tentativas foram realizadas.
      - Uma classificação:
           Até 3 tentativas: Excelente!
           De 4 a 7: Bom trabalho!
           Mais de 7: Você conseguiu, mas pode melhorar.
*/

#include <stdio.h>

int main() {
    int num = 73, i = 0, typed_num = 0;

    printf("Try to guess the secret number:\n");

    while (num != typed_num) {
        i++;
        scanf("%d", &typed_num);

        if (typed_num > num) {
            printf("\nToo high\n\n");
        }

        if (typed_num < num) {
            printf("\nToo low\n\n");
        }

        if (typed_num == num) {
            printf("\nTotal number of attempts: %d\n", i);
            
            if (i <= 3) {
                printf("Excellent!\n");
            }
            if (i >= 4 && i <= 7) {
                printf("Good job!\n");
            }
            if (i > 7) {
                printf("You did it, but you can improve\n");
            }
        }
    }

    return 0;
}