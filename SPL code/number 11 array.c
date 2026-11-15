
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter the number of integers: ");
    scanf("%d", &n);

    int A[n], B[n];

    printf("Enter %d integers: ", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    // Copy elements from array A to array B in reverse order
    for (i = n-1; i>=0; i--) {
        B[i] = A[i];
    }

    printf("Array A: ");
    for (i = 0; i < n; i++) {
        printf("%d ", A[i]);
    }

    printf("\nArray B: ");
    for (i = 0; i < n; i++) {
        printf("%d ", B[i]);
    }

    return 0;
}
