#include<stdio.h>
int main ()
{
    int num[]={3,5,6,8,86};
    display(num);

}

void display (int x[])
{
    for(int i=0; i<5; i++)
    {
        printf("%d, ", x[i]);
    }
}
