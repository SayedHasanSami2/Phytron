#include<stdio.h>

int main()
{
    // Dividend = Divisor * Quotient + Remainder
    // -ve/-ve = +ve quotient
    // -ve/+ve = -ve quotient
    // +ve/-ve = -ve quotient

    int a1 = 15;
    int b1 = 4;
    int r1 = a1%b1;
    int q1 = a1/b1;
    printf("q1 = %d, r1 = %d\n", q1, r1);

    int a2 = -15;
    int b2 = 4;
    int r2 = a2%b2;
    int q2 = a2/b2;
    printf("q2 = %d, r2 = %d\n", q2, r2);

    int a3 = 15;
    int b3 = -4;
    int r3 = a3%b3;
    int q3 = a3/b3;
    printf("q3 = %d, r3 = %d\n", q3, r3);

    int a4 = -15;
    int b4 = -4;
    int r4 = a4%b4;
    int q4 = a4/b4;
    printf("q4 = %d, r4 = %d\n", q4, r4);
}