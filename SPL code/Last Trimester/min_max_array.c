#include<stdio.h>

int main()
{
    ///Array Input
    int N;
    scanf("%d", &N);

    int arr[N];
    for(int i=0; i<N; i++)
    {
        scanf("%d", &arr[i]);
    }

    /// Min-Max
    int min = arr[0];
    int max = arr[0];
    int minIndex = 0;
    int maxIndex = 0;

    for(int i=1; i<N; i++)
    {
        ///Min
        if(arr[i] < min)
        {
            min = arr[i];
            minIndex = i;
        }

        ///Max
        if(arr[i] > max)
        {
            max = arr[i];
            maxIndex = i;
        }
    }

    printf("Max = %d Index = %d, Min = %d Index = %d\n", max, maxIndex, min, minIndex);
}