#include<stdio.h>

int main()
{
    int arr[5];

    ///Input
    for(int i=0; i<5; i++)
    {
        scanf("%d", &arr[i]);
    }

    ///Output
    printf("Array: ");
    for(int i=0; i<5; i++)
    {
        printf("%d ", arr[i]);
    }

    ///Direct Declaration
    int arr2[5] = {30,40,50,60,70};
    printf("\nArray 2: ");
    for(int i=0; i<5; i++)
    {
        printf("%d ", arr2[i]);
    }
    return 0;
}