#include <stdio.h>
int main()
{
    int x, y;
    scanf("%d %d", &x, &y);
    while (x != y)
    {
        if (x < y)
        {
            printf("%d, ", x * x);
            x++;
        }
        else if (x > y)
        {
            printf("%d, ", x * x);
            x--;
        }
    }
    printf("Reached!");

    return 0;
}