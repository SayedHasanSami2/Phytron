#include <stdio.h>

int main() {
    int height, width, i, j;

    printf("Enter the height of the E pattern: ");
    scanf("%d", &height);

    // Calculate the width of the E pattern
    width = height / 2 + 1;

    // Print the E pattern
    for (i = 1; i <= height; i++) {
        for (j = 1; j <= width; j++) {
            if (i == 1 || i == height || j == 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}

