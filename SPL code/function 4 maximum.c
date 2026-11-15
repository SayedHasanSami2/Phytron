#include<stdio.h>
int main ()
{
    int num[]={12,43,42,54,45};
    int maximumvalue= maximum(num);
    printf("%d ", maximumvalue);
}

int maximum(int x[])
{
    int i;
    int maximum=x[0];
    for (i=1; i<5; i++)
    {
       if( maximum<x[i])
       {
          maximum=x[i];
       }
    }
    return maximum;
}
