#include<stdio.h>
/*Here, if our score is more than 90, we will get S grade

If our score is in between 80 and 90, we will get A grade

If our score is in between 70 and 80, we will get B grade

If our score is in between 60 and 70, we will get C grade

If our score is in between 51 and 60, we will get D grade

If our score is 50, we will get E grade

Below 50 will be declared as U*/
int main(){
int score;
printf("Enter your score: ");
scanf("%d", &score);
if(score>90 && score<=100)
{
    printf("The grade is S");
}
else if(score=>80 && score<=90)
{
    printf("The grade is A");
}
else if (score=>70 && score<=80)
{
    printf("The grade is B");
}
else if(score=>60 && score<=70)
{
    printf("The grade is C");
}
else if (score=>51 && score<=60)
{
    printf("The grade is D");
}
else (score==50)
{
    printf("the grade is F");
}
return 0;


}
