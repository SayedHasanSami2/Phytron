#include <stdio.h>

int main(void)
{
    int n;
    printf("Enter N: ");
    scanf("%d", &n);

    long long previous = 0;
    long long current = 1;
    long long sum = 0;

    for (int i = 0; i < n; i++)
    {
        printf("%lld", previous);
        if (i < n - 1)
        {
            printf(" ");
        }

        sum += previous;
        long long next = previous + current;
        previous = current;
        current = next;
    }

    printf("\nSum = %lld\n", sum);
    return 0;
}