#include<stdio.h>
int factorial(int n);

int main ()

{
    int n,answer;
    printf("Enter any positive integers: ");
    scanf("%d", &n);
    answer= factorial(n);
    printf("answer is: %d\n", answer);
}
 int factorial(int n)
 {
    int sum=1;
 for(int i=1 ; i<=n; i++)
 {
     sum=sum*i;
 }
 return sum;

 }
