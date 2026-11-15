#include<stdio.h>
int main ()
{
    int a,b,c;

    printf("enter a or b or c: ");
    scanf("%d %d %d", &a,&b,&c);
    if ((a>b) && (a>c))
    {
        printf("%d",  a);
    }
    else if((b>c))
    {
        printf("%d", b);
    }
    else
    {
        printf("%d",c);
    }
    getch();
}
