#include <stdio.h>
#define n 4

int main()
{
    int M[n][n] = {{2, 0, 1, 5,}, {3, 0, -1, 2}, {3, 4, 5, 9}, {0, 1, 2, 1}};
    int i, j;

    for(j = 0; j < n; j+=2)
    {
        for(i = 0; i < n-j; i++)
        {
            M[j][i] = 5+M[i][j];
        }
    }

    for(j = 0; j < n; j++)
    {
        for(i = 0; i < n; i++)
        {
            printf("%d\t", M[i][j]);
        }
        printf("\n");
    }
    return 0;
}
