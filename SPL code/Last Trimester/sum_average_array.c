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

    ///Sum and Average
    float sum = 0;
    for(int i=0; i<N; i++)
    {
        sum = sum + arr[i];
    }

    printf("Sum = %.2f, Average = %.2f\n", sum, sum/N);
}