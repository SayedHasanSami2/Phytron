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
    printf("2D Array:\n");
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    ///Major Diagonal (Row, Column same)
    int majorSum = 0;
    printf("Major Diagonal: ");
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            if(i==j)
            {
                printf("%d ", arr[i][j]);
                majorSum = majorSum + arr[i][j];
            }
        }
    }
    printf("\nMajor Diagonal Sum: %d\n", majorSum);


    ///Minor Diagonal (Row, Column same)
    int minorSum = 0;
    printf("Minor Diagonal: ");
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            if(i+j == row-1)
            {
                printf("%d ", arr[i][j]);
                minorSum = minorSum + arr[i][j];
            }
        }
    }
    printf("\nMinor Diagonal Sum: %d", minorSum);
}