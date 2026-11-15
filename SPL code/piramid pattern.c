#include<stdio.h>
int main ()
{
    int i,j,k,n;
    printf("Enter n: ");
    scanf("%d", &n);


    for (i=1; i<=n; i++)
    {
        for (j=1; j<=n-i; j++)
        {
            printf(" ");
        }
        printf("*");




        for (k=1; k<=2*i-3; k++)

            {
               printf(" ");
            }
         if (i!=1)
         {
              printf("*");
         }
           printf("\n");
        }

    }

