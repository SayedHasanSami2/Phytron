#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    // Left Triangle 2

    // 1. Formula -> j = 1 to N-i+1
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=N-i+1; j++) //Column/Stars
        {
            printf("*");
        }

        printf("\n");
    }

    printf("========================================\n");

    // 2. Variable Count
    int star = N;
    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=star; j++) //Column/Stars
        {
            printf("*");
        }

        printf("\n");
        star--;
    }
}