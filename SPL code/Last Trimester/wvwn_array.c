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

    ///Print even numbers/elements of the array
    printf("Even Elements of Array: ");
    for(int i=0; i<N; i++)
    {
        if(arr[i]%2 == 0)
        {
            printf("%d ", arr[i]);
        }
    }

    ///Print even indexed element of the array
    printf("\nEven Indexed Elements of Array: ");
    for(int i=0; i<N; i++)
    {
        if(i%2 == 0)
        {
            printf("%d ", arr[i]);
        }
    }
}