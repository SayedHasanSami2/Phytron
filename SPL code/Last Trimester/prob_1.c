#include<stdio.h>

int main()
{
    int a = 17, b = 5;
    float x = 0;

    x = (float)(a / b) + a / (float)b;
    b++;
    a = --b + a % 4;

    printf("%.2f %d %d\n", x, a, b);

    return 0;
}