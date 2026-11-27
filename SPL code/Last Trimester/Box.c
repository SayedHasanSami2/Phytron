#include<stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    // BOX

    for(int i=1; i<=N; i++) //Row/Lines
    {
        for(int j=1; j<=N; j++) //Column/Stars
        {
            printf("*");
        }

        printf("\n");
    }
}