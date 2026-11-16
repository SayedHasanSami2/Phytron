#include<stdio.h>

int main()
{
    int x = -2;

    if(x) // 0 = False, Rest = True
    {
        printf("IF\n");
    }
    else
    {
        printf("ELSE\n");
    }


    int y = 55<65; // False = 0, True = 1

    printf("y = %d\n",y);

}