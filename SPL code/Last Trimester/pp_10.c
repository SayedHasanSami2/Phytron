
#include <stdio.h>

int main()
{
    char n[1000];
    int i, sum;

    while (scanf("%999s", n) == 1 && n[0] != '0')
    {
        sum = 0;

        for (i = 0; n[i] != '\0'; i++)
        {
            sum += n[i] - '0';
            if (i > 0)
                printf(" + ");
            printf("%c", n[i]);
        }

        printf(" = %d\n", sum);
    }
    return 0;
}
