//1.vowel or consonant
#include<stdio.h>
int main ()
{
    char alph;
    printf("Enput alphabet: ");
    scanf("%c", &alph);
    if(alph== 'a' || alph== 'e' || alph== 'i' || alph=='o' || alph=='u')

        {
              printf(" vowel\n");
        }
      else
      {
          printf("consonent\n");
      }
//2. student has passed or failed based on the obtained marks
int marks;
printf("enter marks: ");
scanf("%d", &marks);
if (marks>=40)
   {
       if(marks>=70)
       {
           printf("passed with 'A' ");
       }
        if(marks>=60)
       {
           printf("passed with 'B' ");
       }
        if(marks>=50)
       {
           printf("passed with 'C' ");
       }
          if(marks>=40)
       {
           printf("passed with 'D' ");
       }

   }
    else
        printf("Failed");

 //


    return 0;

}
