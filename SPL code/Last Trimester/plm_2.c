

#include <stdio.h>

int main(void)
{
    int a = 12, b = 5, c = 0;
    float x;

    x = a / 5.0 + (float)(b / 2);

    c = (a > b && b != 5);
    b = a++ + ++b;

    printf("%.2f %d %d %d\n", x, a, b, c);

    return 0;
}