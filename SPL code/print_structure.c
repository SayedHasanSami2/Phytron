#include<stdio.h>
int main (){
int n,i,j;
scanf(" %d", &n);
for (i = 1; i <= n ; i++ ){
    for(j=1; j<=i; j++ )
{
   printf("*");

}
 printf("\n");                                             /* ********** 1
                                                              *********  2
                                                              ********   3
                                                              *******    4
                                                              ******     5
                                                              *****      6
                                                              ****       7
                                                              ***        8
                                                              **         9
                                                              *          10  */
}
  int p,q,r;
scanf(" %d", &p);
for (q = 1; q <= p ; q++ ){
    for(r=1; r<=11-q; r++ )
{
   printf("*");

}
 printf("\n");
}
    return 0;
}
