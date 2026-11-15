#include <stdio.h>

int main() {
    int X, N,guess;
    printf("Player-1 picks a number: ");
    scanf("%d", &X);
    printf("Player-2 has to guess the number within N tries. Enter N: ");
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {

        printf("Guess a number (%d choice(s) left): ", N-i);
        scanf("%d", &guess);
        if (guess == X) {
            printf("Right, Player-2 wins!\n");
            break;
        } else {
            printf("Wrong, %d choice(s) left!\n", N-i-1);
        }
    }
    if (X != guess) {
        printf("Player-1 wins!\n");
    }
    return 0;
}
