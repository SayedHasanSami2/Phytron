#include<stdio.h>
int main ()
{
    int array[]= {21,23,34,45,542,12};
    int i,j;
    for (i=0; i< 5; i++)
    {
        for(j=0; j< 5; j++)
        {
            if(array[j]>array[j+1])
            {
                int temp=array[j];
                array[j]=array[j+1];
                array[j+1]=temp;
            }
        }
    }
    printf("after sorting: \n ");
    for (i=0; i<=5; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    return 0;

}
