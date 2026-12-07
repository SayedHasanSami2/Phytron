#include<stdio.h>

int main()
{
    ///Input
    int row, col;
    scanf("%d %d", &row, &col);

    int arr[row][col];

    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    ///Row Sum
    printf("Row Sum: \n");
    for(int i=0; i<row; i++)
    {
        int sum = 0;
        for(int j=0; j<col; j++)
        {
            sum = sum + arr[i][j];
        }
        printf("Sum of row %d = %d\n",i,sum);
    }

    ///Column Sum
    printf("Column Sum: \n");
    for(int i=0; i<col; i++)
    {
        int sum = 0;
        for(int j=0; j<row; j++)
        {
            sum = sum + arr[j][i];
        }
        printf("Sum of column %d = %d\n",i,sum);
    }
}