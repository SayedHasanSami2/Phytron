#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    // Left Triangle

    // 1. Formula -> j = 1 to i
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=i; j++) //Column/Stars
        {
            printf("*");
        }

        printf("\n");
    }

    printf("========================================\n");

    // 2. Variable Count
    int star = 1;
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=star; j++) //Column/Stars
        {
            printf("*");
        }

        printf("\n");
        star++;
    }
}
