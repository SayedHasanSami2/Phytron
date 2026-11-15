#include<stdio.h>
int main ()
{
    char str[100];
    printf("Enter a string: ");
    gets(str);
    printf("String= %s \n", str);
    strrev(str);
    printf("Reverse String= %s \n", str);
    return 0;
}
