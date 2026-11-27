#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    // Right Triangle

    // 1. Formula -> Space: j = 1 to N-i; Star: j = 1 to i
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=N-i; j++) //Space
        {
            printf(" ");
        }

        for(int j=1; j<=i; j++) //Star
        {
            printf("*");
        }

        printf("\n");
    }

    printf("========================================\n");

    // 2. Variable Count
    int star = 1;
    int space = N-1;
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=space; j++) //Spaces
        {
            printf(" ");
        }

        for(int j=1; j<=star; j++) //Stars
        {
            printf("*");
        }

        printf("\n");
        star++;
        space--;
    }
}