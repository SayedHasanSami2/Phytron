#include<stdio.h>
int main ()
{
    int arr[5],i,sum=0;

    printf("Enter 5 numbers: ");
    for(i=0; i<5; i++)
    {
        scanf("%d", arr[i]);
    }
    for (i=0;i<5; i++)
    {
        sum=sum+arr[i];

    }
    printf("sum: %d\n", sum);
    printf("average: %d",sum/5);
}
