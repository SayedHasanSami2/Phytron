
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int middle = (n + 1) / 2;

    for (int i = 1; i <= n; i++)
    {
        int stars;

        if (i <= middle)
            stars = i;
        else
            stars = n - i + 1;

        int spaces = middle - stars;

        for (int j = 1; j <= spaces; j++)
            printf("  ");

        for (int j = 1; j <= stars; j++)
            printf("* ");

        printf("\n");
    }

    return 0;
}
