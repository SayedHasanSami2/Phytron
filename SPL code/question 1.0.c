#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter n:");
    scanf("%d %d", &a, &b);
    int input_matrix[a][b];
    int output_matrix[b][b];
    int i, j, k;

    printf("Enter elements of matrix:\n");
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            scanf("%d", &input_matrix[i][j]);
        }
    }

    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            output_matrix[i][j] = 0;
            for (k = 0; k < a; k++)
            {
                output_matrix[i][j] += input_matrix[i][k] * input_matrix[j][k];
            }
        }
    }

    printf("Output of  matrix:\n");
    for (i = 0; i < a; i++)
    {
        for (j = 0; j < b; j++)
        {
            printf("%d ", output_matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
