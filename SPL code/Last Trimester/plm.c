
#include <stdio.h>

int main()
{
    int x, n, digit, pos, mul;

    while (1)
    {
        scanf("%d", &x);

        if (x == 0)
            break;

        n = 0;
        pos = 1;
        mul = 1;

        while (x > 0)
        {
            digit = x % 10;

            if (pos % 2 == 1)
            {
                n = n + digit * mul;
                mul = mul * 10;
            }

            x = x / 10;
            pos++;
        }

        printf("%d\n", n);
    }

    return 0;
}
