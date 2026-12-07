#include <stdio.h>
int main()
{
    int num = 65, sum = 25;

    printf("%4d%3d\n", num, sum);

    switch ((num - sum) % 3 + 1)
    {
    case 2:
        printf("%d %d\n", num - 2, sum);

    case 5:
        sum = sum + num;
        printf(" %d%d\n", num - 2, sum);
        break;

    case 6:
        printf("%d\n", sum - 5);
        break;

    default:
        printf("%d\n", num - 10);
    }

    printf("\n\n%d %d", num, sum);

    return 0;
}