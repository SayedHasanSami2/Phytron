#include <stdio.h>

int main()
{
    int i, j;
    int A[3][4] = {
        12, 11, 10, 9,
        8, 7, 6, 5,
        4, 3, 2, 1};

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 4; j++)
        {
            if (i == j)
            {
                printf("%d ", A[i][j]);
            }
        }
        printf("\n");
    }

    return 0;
}