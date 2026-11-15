#include<stdio.h>
double calculatePower(double b,double e);
int main ()
{
    double base,exp;
    printf("Enter base: ");
    scanf("%d", &base);
    printf("Enter exp: ");
    scanf("%d", &exp);
    double answer=calculatePower(base ,exp);
    printf("answer= %lf",answer );


}

double calculatePower(double b,double e)
{
    double i,result=1;
    for(i=1; i<=e; i++)
    {
       return result= result * b ;
    }
}
