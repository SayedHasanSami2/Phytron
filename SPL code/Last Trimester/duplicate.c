#include <stdio.h>

int main()
{
    int N;
    scanf("%d", &N);

    int arr[N];

    for (int i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    printf("Duplicate Elements: ");

    for (int i = 0; i < N; i++)
    {
        int count = 0;

        for (int j = 0; j < N; j++)
        {
            if (arr[i] == arr[j])
                count++;
        }

        int alreadyPrinted = 0;

        for (int j = 0; j < i; j++)
        {
            if (arr[i] == arr[j])
                alreadyPrinted = 1;
        }

        if (count > 1 && alreadyPrinted == 0)
            printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}