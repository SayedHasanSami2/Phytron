#include <stdio.h>

int main() {
    int N;
    printf("Enter positive integer: ");
    scanf("%d", &N);

    for (int i = 1; i <= N; i++) {
        for (int j = N; j>=2+1; j--) {
            printf("%d ", j);
        }
        printf("\n");
return 0;
    }
}

