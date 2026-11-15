#include <stdio.h>

int main() {
    int X,N,i,guess; //question number 2
    printf("Player 1: picks a number X: ");
    scanf("%d", &X); //for picking number

    printf("Number of tries in which Player 2 has to guess: ");
    scanf("%d", &N); //number of guesses

    for(i=1; i<=N; i++)
    {
        printf("Guess %d: ", i);
        scanf("%d", &guess);


    if(guess == X)
    {
        printf("Right, Player 2 wins!\n");
        break;
    }
    else
    {
        printf("Wrong,player 2 has %d guesses\n", N-i);
    }
    }
    if (i>N)
    {
        printf("Player 1 wins!");
    }

    return 0;
}
