#include<stdio.h>
int main ()
{
    char str1[50]="SaMi";
    char str2[50]="SaMi";
    int d = strcmp(str1,str2);
    if (d==0)
    {
        printf("Strings are Equal");
    }
    else
    {
      printf("Strings aren't Equal");
    }
}
