#include<stdio.h>
int main ()
{
    int array [5];
    int n;
    printf("Enter array numbers: ");
    scanf("%d",&n);
    printf("Enter the array elements n : ");
    scanf("%d", &n);
    int i,j,temp;
    for(i=0; i<5-1; i++)
    {
        for(j=0; j<5-1-i; i++)
        {
            if(array[j]>array[j+1])
            {
                temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
printf("Atfer shorting:\n ");
for(i=0;i<5; i++)
{
    printf("%d ", array[i]);
}
printf("\n");
return 0;
}
