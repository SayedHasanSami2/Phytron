#include<stdio.h>
float averageofN(float array[],int n);

int main ()
{
    float array[]= {23.4, 55, 22.6, 3, 40.5, 18};
    float average=averageofN(array,6);
    printf("%.3f", average);
    return 0;


}

float averageofN(float array[],int n)
{
    float sum=0.0;
    for(int i=0; i<n; ++i)
    {
        sum+=array[i];
    }
    float average= sum/n;
    return average;
}
