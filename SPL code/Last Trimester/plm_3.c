#include<stdio.h>

int main()
{
    int a = 23, b = 6, c = 2;
    float x = 0;

    x = (float)(a % b) / c + a / 4;

    b = --a % 5;
    c = b++ + --c;

    printf("%.2f %d %d %d\n", x, a, b, c);

    return 0;
}