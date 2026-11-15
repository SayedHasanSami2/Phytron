#include <stdio.h>

int main()
{
    int n, i, num;
    float avg = 0.0;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        printf("Sample input number %d: ", i);
        scanf("%d", &num);
        avg = ((avg * (i - 1)) + num) / i;
        printf("Average= %.1f\n", avg);
    }

    return 0;
}

