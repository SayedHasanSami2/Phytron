#include <stdio.h>

int main() {
    int m, n, i, j, max, max_i, max_j;

    // Get matrix dimensions from user
    printf("Enter number of rows and columns: ");
    scanf("%d %d", &m, &n);

    // Initialize matrix
    int matrix[m][n];

    // Get matrix elements from user
    printf("Enter matrix elements:\n");
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &matrix[i][j]);
        }
    }

    // Find maximum element with index location
    max = matrix[0][0];
    max_i = 0;
    max_j = 0;
    for (i = 0; i < m; i++) {
        for (j = 0; j < n; j++) {
            if (matrix[i][j] > max) {
                max = matrix[i][j];
                max_i = i;
                max_j = j;
            }
        }
    }

    // Print maximum element with index location
    printf("Maximum element is %d at (%d, %d)\n", max, max_i, max_j);

    return 0;
}

