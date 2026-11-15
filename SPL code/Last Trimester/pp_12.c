#include <stdio.h>

int main()
{
    int n, number, count = 0;
    int largest, smallest;
    int sum = 0;

    scanf("%d", &n);

    while (n--)
    {
        scanf("%d", &number);

        if (number % 2 == 0)
        {
            if (count == 0)
            {
                largest = number;
                smallest = number;
            }
            else
            {
                if (number > largest)
                    largest = number;

                if (number < smallest)
                    smallest = number;
            }

            sum += number;
            count++;
        }
    }

    if (count == 0)
    {
        printf("No even numbers entered.\n");
    }
    else
    {
        printf("Largest = %d\n", largest);
        printf("Smallest = %d\n", smallest);
        printf("Average = %.2f\n", (double)sum / count);
    }

    return 0;
}
