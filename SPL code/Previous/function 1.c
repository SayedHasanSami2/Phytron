#include<stdio.h>
double triangleArea(double b,double d);//function prototype
int main ()
{
    double base,height;
    printf("Enter Base : ");
    scanf("%lf", &base);
    printf("Enter Height : ");
    scanf("%lf", &height);
    double area=triangleArea(base,height);
    printf("Area:% lf", area);


}

double triangleArea(double b,double d)
{
    return 0.5*b*d;
}
