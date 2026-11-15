#include <stdio.h>

int main()
{
    int i, sum = 0, avg;
    for (i = 6; i <= 50; i++)
    {
        if (i % 5 == 0)
        {
            sum = sum + i;
        }
    }
    avg = sum / 10;
    printf("The average of all the numbers k from 6 to 50, where k are divisible by 5 is %d", avg);
    return 0;
}
