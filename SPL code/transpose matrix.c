#include<stdio.h>
int main ()
{
    int a,b;
    printf("Input a: ");
    scanf("%d", &a);
    printf("Input b: ");
    scanf("%d", &b);
    int matrix[50][50];
    int i,j;

    for(i=0;i<=a-1; i++)
    {
        for (j=0; j<=b-1; j++)
        {
            scanf("%d", &matrix[i][j]);
        }
    }
     for(j=0; j<=b; j++)
    {
        for (i=0; i<=a-1; i++)
        {
            printf("%d", matrix[i][j]);
        }
        printf("\n");
    }
}
