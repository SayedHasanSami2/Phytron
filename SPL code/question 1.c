#include <stdio.h>

void transpose(int a[][100], int b[][100], int n, int m) {
    int i, j;
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            b[j][i] = a[i][j];
        }
    }
}

void multiply(int a[][100], int b[][100], int c[][100], int n, int m) {
    int i, j, k;
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            c[i][j] = 0;
            for (k = 0; k < m; k++) {
                c[i][j] += a[i][k] * b[j][k];
            }
        }
    }
}

int main() {
    int a[100][100], b[100][100], c[100][100];
    int n, m, i, j;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &n, &m);

    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    transpose(a, b, n, m);
    multiply(a, b, c, n, m);

    printf("The product of the array and its transpose is:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < m; j++) {
            printf("%d ", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

