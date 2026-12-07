#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    int arr[N];

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    int max = arr[0], second = arr[0];
    int maxIndex = 0, secondIndex = -1;

    for (int i = 1; i < N; i++)
    {
        if (arr[i] > max)
        {
            second = max;
            secondIndex = maxIndex;

            max = arr[i];
            maxIndex = i;
        }
        else if (arr[i] < max)
        {
            if (secondIndex == -1 || arr[i] > second)
            {
                second = arr[i];
                secondIndex = i;
            }
        }
    }

    if (secondIndex == -1)
        printf("Second Largest Does Not Exist\n");
    else
        printf("Second Largest = %d\nIndex = %d\n", second, secondIndex);

    return 0;
}