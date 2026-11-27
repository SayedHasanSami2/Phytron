// 1. Manual Tracing
// Show the manual tracing of the following code. Show every change in a, b, q, and
// r.
#include <stdio.h>
int main(){
int a = 29, b = 6, q, r;
q = a / b;
r = a % b;
a++;
--b;
q = a / b;
r = a % b;
printf("a=%d b=%d q=%d r=%d\n", a, b, q, r);
return 0;
}
