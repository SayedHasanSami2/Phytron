#include<stdio.h>
int main ()

{
    int score;
    scanf("%d", &score);
    if (score < 100)
    {
        if (score > 90)
        {
            printf ("Grade is : A+");
        }
        else if (score > 80)
        {
            printf ("Grade is : A");
        }
    }

}
