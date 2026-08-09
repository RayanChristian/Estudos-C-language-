//Exercise - Write a program that reads a positive integer N and calculates the sum of all numbers from 1 to N using a loop

#include <stdio.h>

int main() {
    int N, aux = 0;

    printf("Enter the last number to be added: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        aux = aux + i;
    }

    printf("The sum of all numbers from 1 to %d is: %d\n", N, aux);

    return 0;
}

/* =========================================================================
   TRACE TABLE / DRY RUN (Input N = 3)
   =========================================================================
   Cycle  |  i  | Condition (i <= 3) | Operation (aux + i) | New aux Value
   -------------------------------------------------------------------------
    1st   |  1  |   1 <= 3 (TRUE)    |        0 + 1        |       1
    2nd   |  2  |   2 <= 3 (TRUE)    |        1 + 2        |       3
    3rd   |  3  |   3 <= 3 (TRUE)    |        3 + 3        |       6
    END   |  4  |   4 <= 3 (FALSE)   |   Loop Terminated   |   FINAL: 6
   ========================================================================= */
