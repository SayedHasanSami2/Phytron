#include <stdio.h>
int main()
{
    int sum = 24, i = 23;
    i = i / 4;
    sum = sum % i--;
    printf("sum = % 5d i = % d\n", sum--, i++);
    sum *= i--;
    printf("sum = % 5d i = % d", ++sum, --i);
    return 0;
}