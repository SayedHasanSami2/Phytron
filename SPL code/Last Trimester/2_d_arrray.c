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


    ///Output
    printf("2D Array:\n");
    for(int i=0; i<row; i++)
    {
        for(int j=0; j<col; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }

    ///Direct Declaration
    int arr2[3][3] = {{10,20,30},{40,50,60},{70,80,90}};
    printf("2D Array Direct:\n");
    for(int i=0; i<3; i++)
    {
        for(int j=0; j<3; j++)
        {
            printf("%d ", arr2[i][j]);
        }
        printf("\n");
    }
}