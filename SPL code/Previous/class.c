#include<stdio.h>
int main ()
{
    int n,i;
    float sum=0,average;
    printf("Enter numbers: ");
    scanf("%d", &n);
    float arr[n];
    for(i=0; i<n; i++)
    {
        scanf("%f", &arr[i]);
        sum=sum+arr[i];

    }
        average=sum/arr[i];
    }
    printf("%f", average);

}
