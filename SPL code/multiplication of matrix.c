#include<stdio.h>
int main()
{
    int i,j,k,sum=0,mat1[3][3],mat2[3][3],multiMat[3][3];
    printf("Enter the First matrix elements: ");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &mat1[i][j]);
        }
    }
    printf("Enter the Second matrix elements: ");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &mat2[i][j]);
        }
    }
    //Multiplaying two matrix
    for (i=0; i<3; i++)
    {
        for (j=0; j<3; j++)
        {
            sum=0;

            for(k=0; k<3; k++)
            {
                sum=sum+mat1[i][k]*mat2[k][j];
                multiMat[i][j]=sum;
            }
        }
    }
    printf("The Multiplication of Two matrix is:\n ");
    for (i=0; i<3; i++)
    {
        for (j=0; j<3; j++)

            printf("%d ", multiMat[i][j]);
        printf("\n");

    }
    return 0;
}
