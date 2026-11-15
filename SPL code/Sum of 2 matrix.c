#include<stdio.h>
int main ()
{
    int matrix1[3][3],matrix2[3][3],sum[3][3];
    int i,j;
    printf("Enter matrix 1:\n ");
    for (i=0; i<=2; i++)
    {
        for(j=0; j<=2; j++)
        {
            scanf("%d", &matrix1[i][j]);
        }
    }
    printf("Enter matrix 2:\n ");
    for (i=0; i<=2; i++)
    {
        for(j=0; j<=2; j++)
        {
            scanf("%d", &matrix2[i][j]);
        }
    }
      for (i=0; i<=2; i++)
    {
        for(j=0; j<=2; j++)
        {
           sum [i][j]= matrix1[i][j] + matrix2[i][j];
        }
    }
    printf("Answer:\n");
    for(i=0; i<=2; i++ )
    {
        for(j=0; j<=2; j++)
        {
            printf("%d ", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
