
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

    /// Search
    int value;
    scanf("%d", &value);

    int index = -1;

    for(int i=0; i<N; i++)
    {
        if(arr[i] == value) ///Found
        {
            index = i;
            break;
        }
    }

    if(index == -1) ///Not Found
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Element found at index %d\n", index);
    }

}