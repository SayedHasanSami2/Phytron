#include<stdio.h>
int main()
{

 int num=5,i,j;
 for(i=1; i<=num; i++)
 {
   if(i%2==0)
      printf("*");
   else if(i%3==0)
   {
      for(j=1; j<=i; j++)
          printf("*");
   }
   else
   {
      for(j=1; j<=num; j++)
          printf("*");
   }
   printf("\n");
 }
 getch();
 return 0;
}
