
#include <stdio.h>
int main(){
double m, g = 0;
m = 82;    if(m >= 90){     g = 4;
}
else if(m >=86 )
{
    g = 3.67;
}
else if(m >=82 )
{
    g = 3.33;
}
else if(m >=78 )
{
    g = 3;
}
else
{
    g = 0;
}
printf("Result *** = %lg \n", g);
return 0;
}

