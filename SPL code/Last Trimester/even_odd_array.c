#include<stdio.h>
int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i=0; i<n; i++)
    {
        scanf("%d" ,&arr[i]);
    }

    printf("Even Elements of Array: ");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2 == 0)
        {
            printf("%d ", arr[i]);
        }
    }  
    printf("\n"); 
    printf("Even Indexed Elements of Array: ");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2 == 0)
        {
            printf("%d ", i);
        }
    }
    printf("\n");
    printf("Odd Elements of Array: ");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2 != 0)
        {
            printf("%d ", arr[i]);
        }
    }    
    printf("\n");
    printf("Odd Elements of Array: ");
    for(int i=0; i<n; i++)
    {
        if(arr[i]%2 != 0)
        {
            printf("%d ", i);
        }
    }   
}