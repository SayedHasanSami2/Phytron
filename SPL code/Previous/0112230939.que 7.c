#include<stdio.h>
//question number 7
int main()
{
int J,i;
printf("Enter the size of array :");
scanf("%d",&J);
int array[J];
int position;
printf("Enter %d number :",J);
for(i=0;i<J;i++)
{
    scanf("%d",&array[i]);
    position=i;
}
int number;
printf("Enter elements of array :");
scanf("%d",&number);
int a;
printf("Insert position of number :");
scanf("%d",&a);
for(i=J-1;i>=a;i--)
{
    array[i+1]=array[i];
}
array[a]=number;
printf("updated array  : ");
for(i=0;i<=J;i++)
{
    printf("%d ",array[i]);
}
return 0;
}
