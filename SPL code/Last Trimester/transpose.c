#include <stdio.h>

int main()
{
    /// Input
    int row, col;
    scanf("%d %d", &row, &col);

    int mat1[row][col];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }

    /// Tranpose

    int mat2[col][row];

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            mat2[j][i] = mat1[i][j];
        }
    }

    /// Output
    printf("Matrix 2:\n");
    for (int i = 0; i < col; i++)
    {
        for (int j = 0; j < row; j++)
        {
            printf("%d ", mat2[i][j]);
        }
        printf("\n");
    }
}