
#include<stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int middle = (n + 1) / 2;

    for(int i=1; i<=n; i++)
    {
        for(int j=1; j<=n; j++)
        {
            if(i+j==middle+1 || j-i==middle-1 || i-j==middle-1 || i+j==n+middle)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

    return 0;
}
