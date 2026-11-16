#include<stdio.h>
#include<math.h>

# define PI 3.14

int main()
{
    int a = ceil(5.3);

    printf("a = %d\n", a);

    a = floor(5.99);
    printf("a = %d\n", a);

    a = fabs(-10);
    printf("a = %d\n", a);

    float b = sqrt(51);
    printf("b = %.2f\n", b);

    a = pow(3,4);
    printf("a = %d\n", a);

    b = pow(3.1,4.3);
    printf("b = %.2f\n", b);

    b = exp(3.1);
    printf("b = %.2f\n", b);

    b = log(22.2);
    printf("b = %.2f\n", b);

    b = log10(100);
    printf("b = %.2f\n", b);

    b = log(81)/log(3);  // log_3_(81) = log(81)/log(3)
    printf("b = %.2f\n", b);

   // b = sin(3.14/2);
   // b = sin(M_PI/2);
    b = sin(PI/2); // Find value, angle in radian
    printf("b = %.2f\n", b);

    b = asin(1); // Find angle
    printf("b = %.2f\n", b);
}
