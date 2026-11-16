#include<stdio.h>

int main()
{
    int a = 10;
    int b = 6;

    int c = a/b;

    printf("c = %d\n", c);

    float d = a/b;

    printf("d = %f\n", d); ///Implicit typecasting

    int x = 3.5;
    printf("x = %d\n", x); ///Implicit typecasting


    int num1 = 10;
    float num2 = 6;

    float ans = num1/num2;
    printf("ans = %f\n", ans);



    //Explicit typecasting
    int e = 5.7; /// Implicit typecasting (float -> int)
    printf("e = %d\n", e);

    float f = 14; /// Implicit typecasting (int -> float)
    printf("f = %f\n", f);

    int g = (float) 5/2; ///Explicit typecasting
    printf("g = %d\n", g);
}