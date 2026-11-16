#include<stdio.h>

int main()
{
    int a = 5;

  //  int b = a++; //Post increment
    int b = ++a; //Pre increment

    printf("a = %d, b = %d\n", a,b);

    int c = 10;

    //int d = --c; //Pre decrement
    int d = c--; //Post decrement

    printf("c = %d, d = %d\n", c,d);
}