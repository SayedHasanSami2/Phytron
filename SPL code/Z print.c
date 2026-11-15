#include <stdio.h>

int main() {
    int n, i, j;
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Print the top row of Z's
    for (i = 1; i <= n; i++) {
        printf("Z");
    }
    printf("\n");

    // Print the middle rows of the Z pattern
    for (i = 2; i <= n-1; i++) {
        for (j = 1; j <= n-i; j++) {
            printf(" ");
        }
        printf("Z\n");
    }

    // Print the bottom row of Z's
    for (i = 1; i <= n; i++) {
        printf("Z");
    }
    printf("\n");

    return 0;
}
