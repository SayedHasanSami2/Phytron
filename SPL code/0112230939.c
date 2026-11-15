#include<stdio.h>
#include<math.h>
int main () //question number 1
{
    int x,y,result;
    printf("Sample Input of x,y: ")
    scanf("%d %d", &x,&y);
    result = pow(x,y);
    printf("output: %d", result);
    return 0;
}
