#include<stdio.h>
//question number 8
int main()
{ int i,J;
printf("Enter array size :");
scanf("%d",&J);
int array[J];
printf("Enter array elements: ");
for(i=0;i<J;i++)
{
    scanf("%d",&array[i]);
if(array[i]%3==0)
{
array[i]=-1;
}
}
printf("result: ");
for(i=0;i<J;i++)
{
    printf("%d ",array[i]);
}
return 0;
}
