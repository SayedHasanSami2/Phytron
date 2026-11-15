#include <stdio.h>
int main()
{
    int i, j, k;
    printf("Enter an odd integers :");
    scanf("%d", &k);
    for (i =1; i <=k; i++)
    {
        if (i == 1 || i == k - 1)
        {
            for (j = 1; j <= k; j++)
            {
                printf("*");
            }
        }
        else
        {
            printf("*");
            for (j = 1; j <= k - 2; j++)
            {
                printf("-");
            }
        }
        printf("\n");
    }

    return 0;
}
