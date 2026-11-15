#include <stdio.h>
//question 2
int main() {
    int i,n,k;
    printf("Enter integer n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for ( k= n; k >= n-i+1; k--) {
            printf("%d", k);
        }
        printf("\n");
    }

    return 0;
}
